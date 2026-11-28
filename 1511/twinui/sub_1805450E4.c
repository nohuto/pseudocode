/*
 * XREFs of sub_1805450E4 @ 0x1805450E4
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 *     sub_180545324 @ 0x180545324 (sub_180545324.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E4EC @ 0x18053E4EC (sub_18053E4EC.c)
 */

__int64 __fastcall sub_1805450E4(__int64 a1, __int64 a2)
{
  int v4; // esi
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 0;
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         L"MTCCapabilities",
         &pvar) >= 0
    && pvar.vt == 19 )
  {
    v4 = sub_18053E4EC(*(_QWORD *)(a1 + 16), (pvar.cVal & 1) != 0, (pvar.cVal & 3) != 0);
    if ( v4 < 0
      && RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x26u, (__int64)&stru_180626130, v4);
    }
  }
  PropVariantClear(&pvar);
  sub_1801F49F0(&v7);
  return (unsigned int)v4;
}
