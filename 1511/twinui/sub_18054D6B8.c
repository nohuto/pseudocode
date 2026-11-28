/*
 * XREFs of sub_18054D6B8 @ 0x18054D6B8
 * Callers:
 *     sub_1801136D0 @ 0x1801136D0 (sub_1801136D0.c)
 *     sub_1802BFA34 @ 0x1802BFA34 (sub_1802BFA34.c)
 *     sub_1802C00CC @ 0x1802C00CC (sub_1802C00CC.c)
 *     sub_1802CACB0 @ 0x1802CACB0 (sub_1802CACB0.c)
 *     sub_1802D0718 @ 0x1802D0718 (sub_1802D0718.c)
 *     sub_1802EA2D0 @ 0x1802EA2D0 (sub_1802EA2D0.c)
 *     sub_1802F18F8 @ 0x1802F18F8 (sub_1802F18F8.c)
 *     sub_1802F203C @ 0x1802F203C (sub_1802F203C.c)
 *     sub_180427EBC @ 0x180427EBC (sub_180427EBC.c)
 *     sub_180432EE0 @ 0x180432EE0 (sub_180432EE0.c)
 *     sub_180437C90 @ 0x180437C90 (sub_180437C90.c)
 *     sub_180437E68 @ 0x180437E68 (sub_180437E68.c)
 *     sub_1804555D0 @ 0x1804555D0 (sub_1804555D0.c)
 *     sub_180556908 @ 0x180556908 (sub_180556908.c)
 *     sub_18056A5D0 @ 0x18056A5D0 (sub_18056A5D0.c)
 *     sub_18056A894 @ 0x18056A894 (sub_18056A894.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_18054D6B8(__int64 a1, __int64 a2, PWSTR *a3)
{
  HRESULT v4; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(a1, a2, &propvar);
  if ( v4 >= 0 )
  {
    if ( propvar.vt )
      v4 = PropVariantToStringAlloc(&propvar, a3);
    else
      v4 = -2147023728;
    PropVariantClear(&propvar);
  }
  return (unsigned int)v4;
}
