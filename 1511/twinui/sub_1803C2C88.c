/*
 * XREFs of sub_1803C2C88 @ 0x1803C2C88
 * Callers:
 *     sub_1803C25EC @ 0x1803C25EC (sub_1803C25EC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C22D4 @ 0x1803C22D4 (sub_1803C22D4.c)
 */

__int64 __fastcall sub_1803C2C88(__int64 *a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  PROPVARIANT pvar; // [rsp+20h] [rbp-38h] BYREF

  v9 = sub_1803C22D4(a1);
  if ( v9 >= 0 )
  {
    v10 = a1[1];
    pvar.vt = 0;
    v9 = ((__int64 (__fastcall *)(__int64, __int64, PROPVARIANT *, _QWORD))PROPSYS_433)(a2, v10, &pvar, a5);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _QWORD, __int64))(*(_QWORD *)a3 + 176LL))(
             a3,
             &pvar,
             0LL,
             a4);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v9;
}
