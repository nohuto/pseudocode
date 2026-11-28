/*
 * XREFs of ExpressProcessNewPort @ 0x1C003D5C8
 * Callers:
 *     PciProcessNewDevice @ 0x1C0037240 (PciProcessNewDevice.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003EB0 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     ExpressDestroyPort @ 0x1C00176D4 (ExpressDestroyPort.c)
 *     ExpressProcessPortRegisters @ 0x1C003B740 (ExpressProcessPortRegisters.c)
 *     ExpressProcessExtendedPortCapabilities @ 0x1C003D700 (ExpressProcessExtendedPortCapabilities.c)
 *     ExpressUpdatePortLineage @ 0x1C003D7B8 (ExpressUpdatePortLineage.c)
 *     ExpressValidateFabricTopology @ 0x1C003D84C (ExpressValidateFabricTopology.c)
 *     ExpressAddIntegratedPortToRootComplex @ 0x1C0046DB8 (ExpressAddIntegratedPortToRootComplex.c)
 */

__int64 __fastcall ExpressProcessNewPort(__int64 a1)
{
  __int64 *PoolWithTag; // rax
  __int64 *v3; // rdi
  _WORD *v4; // rsi
  __int16 v5; // dx
  int updated; // esi
  int v7; // r9d
  struct _KEVENT *v9; // rbx

  PoolWithTag = (__int64 *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x670uLL, 0x42696350u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x670uLL);
  v3[1] = a1;
  v4 = v3 + 5;
  *(_QWORD *)(a1 + 136) = v3;
  PciReadDeviceConfig(v3[1], v3 + 5, *(unsigned __int8 *)(v3[1] + 56) + 2, 2u);
  v5 = *((_WORD *)v3 + 20);
  if ( (v5 & 0xF) == 0 )
  {
    *(_DWORD *)(a1 + 1500) |= 1u;
    updated = -1073741668;
LABEL_21:
    v9 = *(struct _KEVENT **)(a1 + 80);
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&v9[5], Executive, 0, 0, 0LL);
    ExpressDestroyPort(v3);
    KeSetEvent(v9 + 5, 0, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)updated;
  }
  if ( (*(_QWORD *)(v3[1] + 1456) & 0x8000000000LL) != 0 )
    *v4 = v5 & 0xFFF0 | 2;
  *(_DWORD *)v3 = ((unsigned __int16)*v4 >> 4) & 0xF;
  updated = ExpressValidateFabricTopology(v3);
  if ( updated < 0 && ((*(_DWORD *)(a1 + 1456) & 0x20000) == 0 || v7 != 4 && v7 != 9 && v7 != 10) )
  {
    *(_DWORD *)(a1 + 1500) |= 2u;
    goto LABEL_21;
  }
  updated = ExpressUpdatePortLineage(v3);
  if ( updated < 0 )
    goto LABEL_21;
  updated = ExpressProcessPortRegisters((__int64)v3);
  if ( updated < 0 )
    goto LABEL_21;
  if ( (*(_DWORD *)(a1 + 1440) & 0x10000LL) != 0 )
  {
    updated = ExpressProcessExtendedPortCapabilities(v3);
    if ( updated < 0 )
    {
      *(_DWORD *)(v3[1] + 1500) |= 4u;
      goto LABEL_21;
    }
  }
  if ( (unsigned int)(*(_DWORD *)v3 - 9) <= 1 )
    ExpressAddIntegratedPortToRootComplex(v3[2], v3);
  return 0LL;
}
