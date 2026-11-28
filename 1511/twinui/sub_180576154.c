/*
 * XREFs of sub_180576154 @ 0x180576154
 * Callers:
 *     sub_180576254 @ 0x180576254 (sub_180576254.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180576154(__int64 *a1, __int64 a2, PWSTR **a3, ULONG *a4)
{
  __int64 v6; // rdi
  HRESULT v7; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  *a4 = 0;
  v6 = *a1;
  propvar.vt = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v6 + 24LL))(v6, a2, &propvar);
  if ( v7 >= 0 )
    v7 = PropVariantToStringVectorAlloc(&propvar, a3, a4);
  PropVariantClear(&propvar);
  return (unsigned int)v7;
}
