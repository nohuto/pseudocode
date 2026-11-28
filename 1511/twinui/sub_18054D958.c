/*
 * XREFs of sub_18054D958 @ 0x18054D958
 * Callers:
 *     sub_180574B90 @ 0x180574B90 (sub_180574B90.c)
 *     sub_1805750AC @ 0x1805750AC (sub_1805750AC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_18054D958(__int64 a1, __int64 a2, double a3)
{
  unsigned int v3; // ebx
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *(_OWORD *)&pvar.decVal.Lo32 = *(unsigned __int64 *)&a3;
  *(_QWORD *)&pvar.vt = 5LL;
  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a1 + 48LL))(
         a1,
         &xmmword_1806B3290,
         &pvar);
  PropVariantClear(&pvar);
  return v3;
}
