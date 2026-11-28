/*
 * XREFs of ?_ReadProp@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x180215FAC
 * Callers:
 *     ?ReadMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x180335B10 (-ReadMultiple@CINIPropStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z @ 0x1800AA470 (-InitPropVariantFromStringEx@@YAJPEBGGPEAUtagPROPVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z @ 0x180336348 (-_GetPropSettings@CINIPropStg@@IEAAJPEBUtagPROPSPEC@@PEAUINIPROPSETTINGS@@@Z.c)
 */

__int64 __fastcall CINIPropStg::_ReadProp(PROPVARIANT *this, const struct tagPROPSPEC *a2, struct tagPROPVARIANT *a3)
{
  PROPID propid; // eax
  int PropSettings; // edi
  _QWORD *v8; // rcx
  WCHAR *v9; // rbx
  __int64 v10; // rax
  unsigned __int16 v11; // ax
  PWSTR v12; // rax
  PCWSTR pszSource; // [rsp+30h] [rbp-D0h] BYREF
  int piRet; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v16[200]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[200]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int16 v18; // [rsp+1D0h] [rbp+D0h]
  WCHAR pszOutBuf[1024]; // [rsp+1E0h] [rbp+E0h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( a2->ulKind == 1 && (propid = a2->propid, propid < 2) || (propid = a2->propid, propid >= 0x80000000) )
  {
    if ( propid == 1 )
      return (unsigned int)PropVariantCopy(a3, this + 1);
    else
      return (unsigned int)-2147418113;
  }
  PropSettings = CINIPropStg::_GetPropSettings((CINIPropStg *)this, a2, (struct INIPROPSETTINGS *)v16);
  if ( PropSettings >= 0 )
  {
    PropSettings = (*((__int64 (__fastcall **)(LARGE_INTEGER, _BYTE *, _BYTE *, _QWORD, int, PCWSTR *))*this[6].pbstrVal
                    + 6))(
                     this[6].hVal,
                     v16,
                     v17,
                     0LL,
                     1,
                     &pszSource);
    if ( PropSettings >= 0 )
    {
      v8 = *(_QWORD **)&this[2].vt;
      v9 = (WCHAR *)pszSource;
      v10 = *v8 - *(_QWORD *)&PKEY_Comment.fmtid.Data1;
      if ( *v8 == *(_QWORD *)&PKEY_Comment.fmtid.Data1 )
        v10 = v8[1] - *(_QWORD *)PKEY_Comment.fmtid.Data4;
      if ( !v10 && a2->ulKind == 1 && a2->propid == 6 )
      {
        if ( SHLoadIndirectString(pszSource, pszOutBuf, 0x400u, 0LL) >= 0 )
          v9 = pszOutBuf;
        goto LABEL_16;
      }
      v11 = v18;
      if ( v18 )
        goto LABEL_24;
      v12 = StrChrW(pszSource, 0x2Cu);
      if ( v12 )
      {
        *v12 = 0;
        v9 = v12 + 1;
        if ( !StrToIntExW(pszSource, 0, &piRet) )
        {
LABEL_16:
          v11 = v18;
          goto LABEL_23;
        }
        v11 = piRet;
      }
      else
      {
        v9 = (WCHAR *)pszSource;
        v11 = 31;
      }
      v18 = v11;
LABEL_23:
      if ( !v11 )
      {
LABEL_25:
        CoTaskMemFree((LPVOID)pszSource);
        return (unsigned int)PropSettings;
      }
LABEL_24:
      PropSettings = InitPropVariantFromStringEx(v9, v11, a3);
      goto LABEL_25;
    }
  }
  return (unsigned int)PropSettings;
}
