/*
 * XREFs of sub_18054D750 @ 0x18054D750
 * Callers:
 *     sub_1800DF560 @ 0x1800DF560 (sub_1800DF560.c)
 *     sub_1800E6C20 @ 0x1800E6C20 (sub_1800E6C20.c)
 *     sub_1802EE120 @ 0x1802EE120 (sub_1802EE120.c)
 *     sub_1802F2534 @ 0x1802F2534 (sub_1802F2534.c)
 *     sub_180427EBC @ 0x180427EBC (sub_180427EBC.c)
 *     sub_1805AE540 @ 0x1805AE540 (sub_1805AE540.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_18054D750(__int64 a1, __int64 a2, ULONG *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvarIn);
  if ( v4 >= 0 )
  {
    if ( propvarIn.vt )
      v4 = PropVariantToUInt32(&propvarIn, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v4;
}
