/*
 * XREFs of sub_180545324 @ 0x180545324
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E40C @ 0x18053E40C (sub_18053E40C.c)
 *     sub_18053E47C @ 0x18053E47C (sub_18053E47C.c)
 *     sub_18054426C @ 0x18054426C (sub_18054426C.c)
 *     sub_1805450E4 @ 0x1805450E4 (sub_1805450E4.c)
 */

__int64 __fastcall sub_180545324(__int64 *a1, __int64 a2)
{
  int v4; // edi
  void *v5; // rcx
  LARGE_INTEGER hVal; // rbx
  PROPVARIANT pvar; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT v9; // [rsp+38h] [rbp-18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+28h] BYREF

  v10 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 0;
  memset(&v9, 0, sizeof(v9));
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
         a2,
         L"MTCCapabilities",
         &v9) >= 0
    && v9.vt == 19 )
  {
    v4 = sub_18053E40C(a1[2], (v9.cVal & 0x40) != 0);
    if ( v4 < 0 )
      goto LABEL_17;
    v4 = sub_18053E47C(a1[2], (unsigned __int8)v9.cVal >> 7);
    if ( v4 < 0 )
      goto LABEL_17;
    v4 = sub_1805450E4((__int64)a1, a2);
    if ( v4 < 0 )
      goto LABEL_17;
    memset(&pvar, 0, sizeof(pvar));
    v4 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
           a2,
           L"MTCAppId",
           &pvar);
    if ( v4 >= 0 && pvar.vt == 31 )
    {
      v4 = sub_18054426C((__int64)a1, pvar.bstrVal);
      if ( v4 >= 0 )
      {
        v5 = (void *)a1[25];
        hVal = pvar.hVal;
        if ( v5 )
          CoTaskMemFree(v5);
        a1[25] = hVal.QuadPart;
        a1[27] = -1LL;
        a1[26] = -1LL;
        pvar.vt = 0;
      }
    }
    PropVariantClear(&pvar);
    if ( v4 < 0 )
    {
LABEL_17:
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 28) & 1) != 0
        && *((_BYTE *)RequestContext + 25) >= 2u )
      {
        sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x27u, (__int64)&stru_180626130, v4);
      }
    }
  }
  PropVariantClear(&v9);
  sub_1801F49F0(&v10);
  return (unsigned int)v4;
}
