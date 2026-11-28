/*
 * XREFs of sub_1805449F4 @ 0x1805449F4
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 *     sub_180545C20 @ 0x180545C20 (sub_180545C20.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E338 @ 0x18053E338 (sub_18053E338.c)
 *     sub_18053E578 @ 0x18053E578 (sub_18053E578.c)
 *     sub_180546410 @ 0x180546410 (sub_180546410.c)
 */

__int64 __fastcall sub_1805449F4(__int64 a1)
{
  __int64 v1; // rdi
  const unsigned __int16 *puiVal; // r15
  const unsigned __int16 *v3; // rsi
  int v5; // r14d
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  PROPVARIANT v9; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+B0h] [rbp+30h] BYREF
  LPOLESTR lpsz; // [rsp+B8h] [rbp+38h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  puiVal = 0LL;
  v3 = 0LL;
  memset(&v11, 0, sizeof(v11));
  memset(&v9, 0, sizeof(v9));
  if ( !v1 )
  {
    v5 = -2147467261;
    goto LABEL_52;
  }
  v12 = 0LL;
  sub_1800CA7D0(&v12);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v1 + 40LL))(v1, &v12);
  if ( v5 >= 0 )
  {
    v3 = (const unsigned __int16 *)&pszDefault;
    if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
           v12,
           &xmmword_18063D1C8,
           &v11) >= 0 )
    {
      if ( v11.vt == 31 )
      {
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 28) & 1) != 0
          && *((_BYTE *)RequestContext + 25) >= 5u )
        {
          sub_1801F0E00(*((_QWORD *)RequestContext + 2), 0x18u, (__int64)&stru_180626130, v11.puiVal);
        }
        puiVal = v11.puiVal;
      }
      else
      {
        puiVal = (const unsigned __int16 *)&pszDefault;
      }
    }
    memset(&pvar, 0, sizeof(pvar));
    if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, &unk_1806A60D0, &pvar) < 0
      || pvar.vt != 31 )
    {
      if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, &unk_1806A62A8, &v9) >= 0
        && v9.vt == 31 )
      {
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 28) & 1) != 0
          && *((_BYTE *)RequestContext + 25) >= 5u )
        {
          sub_1801F0E00(*((_QWORD *)RequestContext + 2), 0x1Cu, (__int64)&stru_180626130, v9.puiVal);
        }
        v3 = v9.puiVal;
      }
      goto LABEL_44;
    }
    lpsz = 0LL;
    if ( pvar.hVal.QuadPart
      && (CoTaskMemFree(0LL), StringFromCLSID(&guid, &lpsz) >= 0)
      && CompareStringOrdinal(pvar.bstrVal, -1, lpsz, -1, 1) == 2 )
    {
      if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, &unk_1806A5F80, &v9) >= 0
        && v9.vt == 31 )
      {
        v6 = RequestContext;
        if ( RequestContext == &RequestContext
          || (*((_BYTE *)RequestContext + 28) & 1) == 0
          || *((_BYTE *)RequestContext + 25) < 5u )
        {
          goto LABEL_35;
        }
        v7 = 25;
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(
               v12,
               &xmmword_1806A6F18,
               &v9) < 0
          || v9.vt != 31 )
        {
          goto LABEL_36;
        }
        v6 = RequestContext;
        if ( RequestContext == &RequestContext
          || (*((_BYTE *)RequestContext + 28) & 1) == 0
          || *((_BYTE *)RequestContext + 25) < 5u )
        {
LABEL_35:
          v3 = v9.puiVal;
LABEL_36:
          CoTaskMemFree(lpsz);
LABEL_44:
          if ( puiVal )
            v5 = sub_18053E578(*(_QWORD *)(a1 + 16), puiVal);
          if ( v5 >= 0 && v3 )
            v5 = sub_18053E338(*(_QWORD *)(a1 + 16), v3);
          PropVariantClear(&pvar);
          goto LABEL_50;
        }
        v7 = 26;
      }
    }
    else
    {
      if ( (*(int (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v12 + 40LL))(v12, &unk_1806A62A8, &v9) < 0
        || v9.vt != 31 )
      {
        goto LABEL_36;
      }
      v6 = RequestContext;
      if ( RequestContext == &RequestContext
        || (*((_BYTE *)RequestContext + 28) & 1) == 0
        || *((_BYTE *)RequestContext + 25) < 5u )
      {
        goto LABEL_35;
      }
      v7 = 27;
    }
    sub_1801F0E00(v6[2], v7, (__int64)&stru_180626130, v9.puiVal);
    goto LABEL_35;
  }
LABEL_50:
  sub_1800CA7D0(&v12);
LABEL_52:
  sub_180546410(a1, puiVal, v3);
  if ( v5 < 0
    && RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x1Du, (__int64)&stru_180626130, v5);
  }
  PropVariantClear(&v9);
  PropVariantClear(&v11);
  return (unsigned int)v5;
}
