/*
 * XREFs of sub_1804794C8 @ 0x1804794C8
 * Callers:
 *     sub_180483374 @ 0x180483374 (sub_180483374.c)
 *     sub_18058F7BC @ 0x18058F7BC (sub_18058F7BC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804794C8(_QWORD *a1, __int64 a2, PWSTR **a3, ULONG *a4)
{
  HRESULT v6; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+38h] [rbp-40h]

  v9 = -2LL;
  *a3 = 0LL;
  *a4 = 0;
  propvar.vt = 0;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *))(*(_QWORD *)*a1 + 40LL))(*a1, a2, &propvar);
  if ( v6 >= 0 )
    v6 = PropVariantToStringVectorAlloc(&propvar, a3, a4);
  PropVariantClear(&propvar);
  return (unsigned int)v6;
}
