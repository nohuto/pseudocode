/*
 * XREFs of ExpressProcessNewPort @ 0x1C0040E9C
 * Callers:
 *     PciProcessNewDevice @ 0x1C0033490 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005050 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000ACC0 (memset.c)
 *     ExpressDestroyPort @ 0x1C0015B64 (ExpressDestroyPort.c)
 *     ExpressProcessPortRegisters @ 0x1C0032480 (ExpressProcessPortRegisters.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C0040FD4 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressUpdatePortLineage @ 0x1C0041090 (ExpressUpdatePortLineage.c)
 *     ExpressValidateFabricTopology @ 0x1C0041124 (ExpressValidateFabricTopology.c)
 *     ExpressAddIntegratedPortToRootComplex @ 0x1C00413DC (ExpressAddIntegratedPortToRootComplex.c)
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1)
{
  PVOID PoolWithTag; // rax
  __int64 v3; // rdi
  _WORD *v4; // rsi
  __int16 v5; // dx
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
  v5 = *(_WORD *)(v3 + 40);
  if ( (v5 & 0xF) == 0 )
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
    *v4 = v5 & 0xFFF0 | 2;
  *(_DWORD *)v3 = ((unsigned __int16)*v4 >> 4) & 0xF;
  updated = ExpressValidateFabricTopology(v3);
  if ( updated < 0 && ((*(_DWORD *)(a1 + 1448) & 0x20000) == 0 || v7 != 4 && (unsigned int)(v7 - 9) > 1) )
  {
    *(_DWORD *)(a1 + 1492) |= 2u;
    goto LABEL_20;
  }
  updated = ExpressUpdatePortLineage(v3);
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
