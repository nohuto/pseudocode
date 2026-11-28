/*
 * XREFs of PciWalkDevicePath @ 0x1C0008D70
 * Callers:
 *     PciDeviceQueryAtomics @ 0x1C0009AC0 (PciDeviceQueryAtomics.c)
 *     PciWalkDevicePathCheckBusMasterEnabled @ 0x1C000AD38 (PciWalkDevicePathCheckBusMasterEnabled.c)
 *     PciWalkDevicePathCheckE2ETLPPrefix @ 0x1C001A170 (PciWalkDevicePathCheckE2ETLPPrefix.c)
 *     PciIsThunderboltDevice @ 0x1C003106C (PciIsThunderboltDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWalkDevicePath(__int64 a1, __int64 (__fastcall *a2)(__int64, __int64), __int64 a3, _QWORD *a4)
{
  __int64 i; // rbx
  __int64 result; // rax

  if ( !a1 || !a2 )
    return 3221225485LL;
  if ( a4 )
    *a4 = 0LL;
  for ( i = *(_QWORD *)(a1 + 80); *(_QWORD *)(i + 96); i = *(_QWORD *)(i + 56) )
  {
    result = a2(i, a3);
    if ( (int)result < 0 )
      return result;
    if ( a4 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(i + 56) + 96LL) )
        *a4 = i;
    }
  }
  return 0LL;
}
