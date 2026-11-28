/*
 * XREFs of ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x18018616C
 * Callers:
 *     ?ReadMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x180186260 (-ReadMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x1801860C4 (-_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CINIPropStg::_ReadProp(PROPVARIANT *this, const struct tagPROPSPEC *a2, struct tagPROPVARIANT *a3)
{
  PROPID propid; // eax
  int PropSettings; // edi
  _QWORD *v9; // rcx
  unsigned __int16 *v10; // rbx
  __int64 v11; // rax
  unsigned __int16 v12; // ax
  PWSTR v13; // rax
  PCWSTR pszSource; // [rsp+40h] [rbp-C0h] BYREF
  int piRet; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v16[200]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[200]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v18; // [rsp+1E0h] [rbp+E0h]
  WCHAR pszOutBuf[1024]; // [rsp+1F0h] [rbp+F0h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( a2->ulKind != 1 || (propid = a2->propid, propid >= 2) )
  {
    propid = a2->propid;
    if ( propid < 0x80000000 )
    {
      PropSettings = CINIPropStg::_GetPropSettings((CINIPropStg *)this, a2, (struct INIPROPSETTINGS *)v16);
      if ( PropSettings < 0 )
        return (unsigned int)PropSettings;
      PropSettings = (*((__int64 (__fastcall **)(LARGE_INTEGER, _BYTE *, _BYTE *, _QWORD, int, PCWSTR *))*this[6].pbstrVal
                      + 6))(
                       this[6].hVal,
                       v16,
                       v17,
                       0LL,
                       1,
                       &pszSource);
      if ( PropSettings < 0 )
        return (unsigned int)PropSettings;
      v9 = *(_QWORD **)&this[2].vt;
      v10 = (unsigned __int16 *)pszSource;
      v11 = *v9 - *(_QWORD *)&PKEY_Comment.fmtid.Data1;
      if ( *v9 == *(_QWORD *)&PKEY_Comment.fmtid.Data1 )
        v11 = v9[1] - *(_QWORD *)PKEY_Comment.fmtid.Data4;
      if ( !v11 && a2->ulKind == 1 && a2->propid == 6 )
      {
        if ( SHLoadIndirectString(pszSource, pszOutBuf, 0x400u, 0LL) >= 0 )
          v10 = pszOutBuf;
        goto LABEL_17;
      }
      v12 = v18;
      if ( v18 )
        goto LABEL_25;
      v13 = StrChrW(pszSource, 0x2Cu);
      if ( v13 )
      {
        *v13 = 0;
        v10 = v13 + 1;
        if ( !StrToIntExW(pszSource, 0, &piRet) )
        {
LABEL_17:
          v12 = v18;
          goto LABEL_24;
        }
        v12 = piRet;
      }
      else
      {
        v10 = (unsigned __int16 *)pszSource;
        v12 = 31;
      }
      v18 = v12;
LABEL_24:
      if ( !v12 )
      {
LABEL_26:
        CoTaskMemFree((LPVOID)pszSource);
        return (unsigned int)PropSettings;
      }
LABEL_25:
      PropSettings = InitPropVariantFromStringEx(v10, v12, a3);
      goto LABEL_26;
    }
  }
  if ( propid == 1 )
    return (unsigned int)PropVariantCopy(a3, this + 1);
  else
    return (unsigned int)-2147418113;
}
