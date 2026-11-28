/*
 * XREFs of sub_18054D880 @ 0x18054D880
 * Callers:
 *     sub_180544298 @ 0x180544298 (sub_180544298.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_1805433EC @ 0x1805433EC (sub_1805433EC.c)
 */

__int64 __fastcall sub_18054D880(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v5; // rdx
  int v6; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a1 + 40LL))(
         a1,
         &xmmword_1806A66A8,
         &pvar);
  if ( v6 >= 0 )
  {
    v6 = sub_1805433EC((__int64)&pvar, v5, a4);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v6;
}
