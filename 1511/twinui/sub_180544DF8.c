/*
 * XREFs of sub_180544DF8 @ 0x180544DF8
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E338 @ 0x18053E338 (sub_18053E338.c)
 *     sub_18053E578 @ 0x18053E578 (sub_18053E578.c)
 *     sub_180546410 @ 0x180546410 (sub_180546410.c)
 */

__int64 __fastcall sub_180544DF8(__int64 a1, __int64 a2)
{
  const unsigned __int16 *puiVal; // r15
  const unsigned __int16 *v5; // r14
  int v6; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+88h] [rbp+38h] BYREF

  v10 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  puiVal = 0LL;
  memset(&v9, 0, sizeof(v9));
  v5 = 0LL;
  v6 = 0;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, L"MTCTitle", &v9) >= 0 )
  {
    if ( v9.vt == 31 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 28) & 1) != 0
        && *((_BYTE *)RequestContext + 25) >= 5u )
      {
        sub_1801F0E00(*((_QWORD *)RequestContext + 2), 0x23u, (__int64)&stru_180626130, v9.puiVal);
      }
      puiVal = v9.puiVal;
    }
    else
    {
      puiVal = (const unsigned __int16 *)&pszDefault;
    }
    v6 = sub_18053E578(*(_QWORD *)(a1 + 16), puiVal);
  }
  memset(&pvar, 0, sizeof(pvar));
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(a2, L"MTCArtist", &pvar) >= 0 )
  {
    if ( pvar.vt == 31 )
    {
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 28) & 1) != 0
        && *((_BYTE *)RequestContext + 25) >= 5u )
      {
        sub_1801F0E00(*((_QWORD *)RequestContext + 2), 0x24u, (__int64)&stru_180626130, pvar.puiVal);
      }
      v5 = pvar.puiVal;
    }
    else
    {
      v5 = (const unsigned __int16 *)&pszDefault;
    }
    v6 = sub_18053E338(*(_QWORD *)(a1 + 16), v5);
  }
  if ( v6 < 0 || (v6 = sub_180546410(a1, puiVal, v5), v6 < 0) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x25u, (__int64)&stru_180626130, v6);
    }
  }
  PropVariantClear(&pvar);
  PropVariantClear(&v9);
  sub_1801F49F0(&v10);
  return (unsigned int)v6;
}
