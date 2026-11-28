/*
 * XREFs of ExpressProcessNewPort @ 0x1C002E5E0
 * Callers:
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     memset @ 0x1C0009400 (memset.c)
 *     ExpressDestroyPort @ 0x1C00142BC (ExpressDestroyPort.c)
 *     ExpressAddIntegratedPortToRootComplex @ 0x1C002C50C (ExpressAddIntegratedPortToRootComplex.c)
 *     ExpressValidateFabricTopology @ 0x1C002E4D8 (ExpressValidateFabricTopology.c)
 *     ExpressUpdatePortLineage @ 0x1C002E550 (ExpressUpdatePortLineage.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C002E710 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressProcessPortRegisters @ 0x1C002F8E0 (ExpressProcessPortRegisters.c)
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1)
{
  PVOID PoolWithTag; // rax
  __int64 v3; // rdi
  _WORD *v4; // rsi
  __int64 v5; // rdx
  int updated; // esi
  int v7; // r9d
  struct _KEVENT *v9; // rbx

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x670uLL, 0x42696350u);
  v3 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x670uLL);
  *(_QWORD *)(v3 + 8) = a1;
  v4 = (_WORD *)(v3 + 40);
  *(_QWORD *)(a1 + 136) = v3;
  PciReadDeviceConfig(*(_QWORD *)(v3 + 8), (void *)(v3 + 40), *(unsigned __int8 *)(*(_QWORD *)(v3 + 8) + 56LL) + 2, 2u);
  if ( (*(_WORD *)(v3 + 40) & 0xF) == 0 )
  {
    *(_DWORD *)(a1 + 1492) |= 1u;
    updated = -1073741668;
LABEL_20:
    v9 = *(struct _KEVENT **)(a1 + 80);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v9[5], Executive, 0, 0, 0LL);
    ExpressDestroyPort(v3);
    KeSetEvent(v9 + 5, 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)updated;
  }
  if ( (*(_QWORD *)(*(_QWORD *)(v3 + 8) + 1448LL) & 0x8000000000LL) != 0 )
    *v4 = *(_WORD *)(v3 + 40) & 0xFFF0 | 2;
  *(_DWORD *)v3 = ((unsigned __int16)*v4 >> 4) & 0xF;
  updated = ExpressValidateFabricTopology(v3);
  if ( updated < 0 && ((*(_DWORD *)(a1 + 1448) & 0x20000) == 0 || v7 != 4 && (unsigned int)(v7 - 9) > 1) )
  {
    *(_DWORD *)(a1 + 1492) |= 2u;
    goto LABEL_20;
  }
  updated = ExpressUpdatePortLineage(v3, v5);
  if ( updated < 0 )
    goto LABEL_20;
  updated = ExpressProcessPortRegisters(v3);
  if ( updated < 0 )
    goto LABEL_20;
  if ( (*(_DWORD *)(a1 + 1432) & 0x10000LL) != 0 )
  {
    updated = ExpressProcessExtendedPortCapabilities(v3);
    if ( updated < 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v3 + 8) + 1492LL) |= 4u;
      goto LABEL_20;
    }
  }
  if ( (unsigned int)(*(_DWORD *)v3 - 9) <= 1 )
    ExpressAddIntegratedPortToRootComplex(*(_QWORD *)(v3 + 16), v3);
  return 0LL;
}
