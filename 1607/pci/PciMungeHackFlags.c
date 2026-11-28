/*
 * XREFs of PciMungeHackFlags @ 0x1C000427C
 * Callers:
 *     PciProcessNewDevice @ 0x1C00305A0 (PciProcessNewDevice.c)
 * Callees:
 *     PciSetHackFlagsByClass @ 0x1C0004348 (PciSetHackFlagsByClass.c)
 */

__int64 PciMungeHackFlags()
{
  __int64 v0; // rcx
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 v3; // rax
  __int64 result; // rax
  int v5; // eax
  __int64 v6; // rdx

  PciSetHackFlagsByClass();
  if ( !*(_BYTE *)(v0 + 47) )
    *(_QWORD *)(v0 + 1448) |= 0x20000000uLL;
  v1 = *(_QWORD *)(*(_QWORD *)(v0 + 80) + 96LL);
  if ( v1 && (*(_DWORD *)(v1 + 664) & 0x1000) != 0 )
    *(_QWORD *)(v0 + 1448) |= 0x20000000uLL;
  if ( *(_WORD *)(v0 + 40) == 0xFFFF )
    *(_QWORD *)(v0 + 1448) |= 0x400000uLL;
  v2 = *(_QWORD *)(v0 + 1448);
  if ( (v2 & 0x2000000000LL) != 0 )
  {
    v5 = *(_DWORD *)(v0 + 1432);
    v6 = v2 | 2;
    *(_QWORD *)(v0 + 1448) = v6;
    if ( (v5 & 0x4000000) == 0 )
      *(_QWORD *)(v0 + 1448) = v6 | 0x40000000;
  }
  v3 = *(_QWORD *)(v0 + 1448);
  if ( (v3 & 0x4000) != 0 )
    *(_QWORD *)(v0 + 1448) = v3 | 0x40;
  result = *(_QWORD *)(v0 + 1448);
  if ( (result & 0x40) != 0 )
  {
    result |= 0x10uLL;
    *(_QWORD *)(v0 + 1448) = result;
  }
  if ( *(_BYTE *)(v0 + 44) == 1 )
  {
    result = 0x80000000LL;
    *(_QWORD *)(v0 + 1448) |= 0x80000000uLL;
  }
  return result;
}
