/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180034980
 * Callers:
 *     ??$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_0ab7c682af32e8853465221c815f484f_@@@Z @ 0x180033BFC (--$_QueryVerb@V_lambda_0ab7c682af32e8853465221c815f484f_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x18003466C (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800346AC (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180034980 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180034DFC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180034F80 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180033770 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180033AC0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800346AC (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180034930 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180034980 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180034DFC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180034F80 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x180035334 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18007FC10 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x1800CFC60 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800D4EE0 (-_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  PCWSTR *v4; // rdi
  _QWORD **v5; // rcx
  unsigned int (__fastcall *v7)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **); // rsi
  unsigned int QueryKeyVal; // eax
  unsigned int v9; // edx
  HRESULT ValueMuiString; // esi
  __int64 v11; // rax
  struct QUERYKEYVAL *v12; // rcx
  char *v13; // rax
  unsigned __int16 *v14; // r8
  const WCHAR *v15; // rax
  const WCHAR *v16; // r9
  __int64 v17; // rdx
  int v19; // ebx
  LPWSTR *v20; // rdi
  void *v22; // rcx
  __int64 v23; // rsi
  HRESULT StringNoDelegate; // eax
  __int64 (__fastcall *v25)(__int64, __int64, __int64, LPWSTR *); // rsi
  HRESULT String; // eax
  const WCHAR *v27; // rcx
  const WCHAR *v33; // [rsp+50h] [rbp-B0h]
  __int64 (__fastcall *v34)(__int64, unsigned int, __int64, __int64); // [rsp+50h] [rbp-B0h]
  struct QUERYKEYVAL *v35; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v37[128]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+170h] [rbp+70h] BYREF

  *a4 = 0LL;
  v4 = a4;
  v5 = (_QWORD **)(a1 - 8);
  pv[0] = v5;
  if ( a2 == 17760256 || a2 == 18284545 )
  {
    ValueMuiString = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, const WCHAR *, PCWSTR *))(*v5[3] + 32LL))(
                       v5[3],
                       0LL,
                       a3,
                       a4);
    v4 = a4;
    if ( ValueMuiString >= 0 )
    {
      if ( (a2 & 0x100000) != 0 )
      {
        ValueMuiString = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
        if ( ValueMuiString >= 0 )
        {
          CoTaskMemFree((LPVOID)*a4);
          ValueMuiString = SHStrDupW(pszOutBuf, (LPWSTR *)a4);
        }
      }
    }
    else
    {
      *a4 = 0LL;
    }
    if ( ValueMuiString < 0
      && a2 == 17760256
      && a3
      && (!StrCmpICW(L"DocObject", a3) || !StrCmpICW(L"BrowseInPlace", a3)) )
    {
      v16 = 0LL;
      v14 = (unsigned __int16 *)a3;
      v17 = 17760256LL;
      goto LABEL_16;
    }
  }
  else
  {
    if ( (a2 & 0x50000) != 0x50000 )
    {
LABEL_25:
      ValueMuiString = -2147023741;
      goto LABEL_26;
    }
    v7 = (unsigned int (__fastcall *)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **))(*v5)[6];
    if ( v7 == CAssocShellVerbElement::_GetQueryKeyVal )
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal((CAssocShellVerbElement *)v5, &v35);
    else
      QueryKeyVal = v7((CAssocShellVerbElement *)pv[0], &v35);
    v9 = QueryKeyVal;
    ValueMuiString = -2147024894;
    v11 = 0LL;
    if ( v9 )
    {
      v12 = v35;
      while ( *(_DWORD *)v12 != a2 )
      {
        v11 = (unsigned int)(v11 + 1);
        v12 = (struct QUERYKEYVAL *)((char *)v12 + 24);
        if ( (unsigned int)v11 >= v9 )
          goto LABEL_10;
      }
      v13 = (char *)v35 + 24 * v11;
    }
    else
    {
LABEL_10:
      v13 = 0LL;
    }
    if ( v13 )
    {
      v14 = (unsigned __int16 *)*((_QWORD *)v13 + 1);
      v15 = (const WCHAR *)*((_QWORD *)v13 + 2);
      v33 = v15;
      if ( (a2 & 0x1000000) == 0 )
      {
        if ( (a2 & 0x800000) != 0 )
          v15 = a3;
        goto LABEL_15;
      }
      if ( !v14 )
      {
LABEL_15:
        v16 = v15;
        v17 = a2;
LABEL_16:
        ValueMuiString = QueryValueMuiString(*((_QWORD *)pv[0] + 3), v17, v14, v16, v4);
        goto LABEL_24;
      }
      ValueMuiString = StringCchPrintfW(v37, 0x80uLL, v14, a3);
      if ( ValueMuiString >= 0 )
      {
        v15 = v33;
        v14 = v37;
        goto LABEL_15;
      }
    }
  }
LABEL_24:
  if ( ValueMuiString == -2147024894 )
    goto LABEL_25;
  if ( ValueMuiString >= 0 )
    return (unsigned int)ValueMuiString;
LABEL_26:
  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32)) )
  {
    v19 = a2;
LABEL_32:
    v20 = (LPWSTR *)a4;
    goto LABEL_33;
  }
  v19 = a2;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    || a2 != 458757 && a2 != 35061768 && a2 != 35061785 && a2 != 34013211 )
  {
    goto LABEL_32;
  }
  v23 = *(_QWORD *)(a1 + 32);
  v34 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64))(*(_QWORD *)v23 + 56LL);
  v20 = (LPWSTR *)a4;
  if ( v34 == CAssocProgidElement::QueryStringNoDelegate )
    StringNoDelegate = CAssocProgidElement::QueryStringNoDelegate(v23, a2, (__int64)a3, (__int64)a4);
  else
    StringNoDelegate = v34(v23, a2, (__int64)a3, (__int64)a4);
  ValueMuiString = StringNoDelegate;
LABEL_33:
  if ( ValueMuiString >= 0 )
    return (unsigned int)ValueMuiString;
  if ( v19 > 34013202 )
  {
    if ( v19 == 34013210 )
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule((CAssocShellVerbElement *)pv[0], v20);
    if ( v19 != 34013211 )
    {
      if ( (v19 == 35061768 || v19 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32)) )
      {
        ValueMuiString = CAssocShellVerbElement::_GetAppDelegate(
                           (CAssocShellVerbElement *)pv[0],
                           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                           (void **)&v35);
        if ( ValueMuiString >= 0 )
        {
          v25 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPWSTR *))(*(_QWORD *)v35 + 24LL);
          if ( v25 == CAssocApplicationElement::QueryString )
            String = CAssocApplicationElement::QueryString((__int64)v35, a2, 0LL, (LPWSTR *)a4);
          else
            String = v25((__int64)v35, a2, 0LL, (LPWSTR *)a4);
          ValueMuiString = String;
          (*(void (__fastcall **)(struct QUERYKEYVAL *))(*(_QWORD *)v35 + 16LL))(v35);
        }
      }
      return (unsigned int)ValueMuiString;
    }
LABEL_42:
    pv[0] = 0LL;
    ValueMuiString = CAssocElement::QueryString(a1, 34013184LL, 0LL, pv);
    if ( ValueMuiString >= 0 )
      ValueMuiString = _ExeFromCmd(pv[0], v19 == 34013211, v20);
    v22 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v22);
    return (unsigned int)ValueMuiString;
  }
  switch ( v19 )
  {
    case 34013202:
      if ( (int)CAssocShellVerbElement::QueryExists(a1, 0x2020011u, (__int64)a3) < 0 )
        return (unsigned int)ValueMuiString;
      return (unsigned int)CAssocShellVerbElement::QueryString(a1, 34013184LL, a3, v20);
    case 33619975:
      goto LABEL_42;
    case 33619996:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols((CAssocShellVerbElement *)pv[0], v20);
  }
  if ( v19 != 34013187 )
  {
    if ( v19 == 34013188 )
    {
      v27 = L"System";
    }
    else
    {
      if ( v19 != 34013195 )
        return (unsigned int)ValueMuiString;
      v27 = (const WCHAR *)(a1 + 40);
    }
    return (unsigned int)SHStrDupW(v27, v20);
  }
  ValueMuiString = CAssocShellVerbElement::QueryString(a1, 33619975LL, 0LL, v20);
  if ( ValueMuiString >= 0 )
  {
    PathRemoveExtensionW(*v20);
    PathStripPathW(*v20);
  }
  return (unsigned int)ValueMuiString;
}
