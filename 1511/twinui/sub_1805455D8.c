/*
 * XREFs of sub_1805455D8 @ 0x1805455D8
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18053E628 @ 0x18053E628 (sub_18053E628.c)
 *     sub_1805465E4 @ 0x1805465E4 (sub_1805465E4.c)
 */

__int64 __fastcall sub_1805455D8(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         L"MTCSessionCount",
         &pvar) >= 0
    && pvar.vt == 19 )
  {
    sub_18053E628(*(_QWORD *)(a1 + 16), pvar.lVal > 1u);
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 5u )
    {
      sub_1805465E4(*((_QWORD *)RequestContext + 2), 41LL, v4, pvar.ulVal);
    }
  }
  PropVariantClear(&pvar);
  sub_1801F49F0(&v7);
  return 0LL;
}
