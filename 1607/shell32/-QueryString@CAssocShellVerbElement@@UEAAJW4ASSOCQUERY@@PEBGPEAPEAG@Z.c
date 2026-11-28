/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2CD0
 * Callers:
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2BC4 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2CD0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3114 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3228 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3414 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ??$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@Z @ 0x1800D6574 (--$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 * Callees:
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180011520 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x18007CBD4 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A15A0 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D2BC4 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800D2C80 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2CD0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3114 (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800D3228 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800D3460 (-_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D3F40 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x18010970C (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  _QWORD **v5; // rcx
  unsigned int (__fastcall *v7)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **); // rax
  unsigned int QueryKeyVal; // eax
  unsigned int v9; // edx
  __int64 v10; // rax
  int ValueMuiString; // ebx
  struct QUERYKEYVAL *v12; // rcx
  char *v13; // rax
  unsigned __int16 *v14; // r8
  const WCHAR *v15; // rax
  __int64 v16; // r9
  int v17; // edx
  __int64 v18; // rcx
  void *v20; // rcx
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, unsigned int, __int64, __int64); // rax
  int StringNoDelegate; // eax
  __int64 (__fastcall *v24)(__int64, __int64, __int64, __int64); // rax
  int String; // eax
  __int64 v26; // rax
  const WCHAR *v27; // r8
  unsigned __int64 v28; // r9
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  __int64 v32; // [rsp+20h] [rbp-E0h]
  const WCHAR *v35; // [rsp+40h] [rbp-C0h]
  struct QUERYKEYVAL *v36; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v38[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+160h] [rbp+60h] BYREF

  v5 = (_QWORD **)(a1 - 8);
  pv[0] = v5;
  *a4 = 0LL;
  if ( a2 == 17760256 || a2 == 18284545 )
  {
    ValueMuiString = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, const WCHAR *, PCWSTR *))(*v5[3] + 32LL))(
                       v5[3],
                       0LL,
                       a3,
                       a4);
    if ( ValueMuiString >= 0 )
    {
      if ( (a2 & 0x100000) != 0 )
      {
        ValueMuiString = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
        if ( ValueMuiString >= 0 )
        {
          CoTaskMemFree((LPVOID)*a4);
          v31 = -1LL;
          do
            ++v31;
          while ( pszOutBuf[v31] );
          ValueMuiString = _AllocStringWorker<CTCoAllocPolicy>(
                             (__int64)pszOutBuf,
                             v30,
                             pszOutBuf,
                             v31,
                             v32,
                             (char **)a4);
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
      v14 = (unsigned __int16 *)a3;
      v16 = 0LL;
      v17 = 17760256;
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
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal((CAssocShellVerbElement *)v5, &v36);
    else
      QueryKeyVal = v7((CAssocShellVerbElement *)v5, &v36);
    v9 = QueryKeyVal;
    v10 = 0LL;
    ValueMuiString = -2147024894;
    if ( v9 )
    {
      v12 = v36;
      while ( *(_DWORD *)v12 != a2 )
      {
        v10 = (unsigned int)(v10 + 1);
        v12 = (struct QUERYKEYVAL *)((char *)v12 + 24);
        if ( (unsigned int)v10 >= v9 )
          goto LABEL_10;
      }
      v13 = (char *)v36 + 24 * v10;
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
      v35 = v15;
      if ( (a2 & 0x1000000) == 0 )
      {
        if ( (a2 & 0x800000) != 0 )
          v15 = a3;
        goto LABEL_15;
      }
      if ( !v14 )
      {
LABEL_15:
        v16 = (__int64)v15;
        v17 = a2;
LABEL_16:
        ValueMuiString = QueryValueMuiString(*((_QWORD *)pv[0] + 3), v17, (__int64)v14, v16, a4);
        goto LABEL_24;
      }
      ValueMuiString = StringCchPrintfW(v38, 0x80uLL, v14, a3);
      if ( ValueMuiString >= 0 )
      {
        v15 = v35;
        v14 = v38;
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
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32))
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    && (a2 == 458757 || a2 == 35061768 || a2 == 35061785 || a2 == 34013211) )
  {
    v21 = *(_QWORD *)(a1 + 32);
    v22 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64))(*(_QWORD *)v21 + 56LL);
    if ( v22 == CAssocProgidElement::QueryStringNoDelegate )
      StringNoDelegate = CAssocProgidElement::QueryStringNoDelegate(v21, a2, (__int64)a3, (__int64)a4);
    else
      StringNoDelegate = v22(v21, a2, (__int64)a3, (__int64)a4);
    ValueMuiString = StringNoDelegate;
  }
  if ( ValueMuiString >= 0 )
    return (unsigned int)ValueMuiString;
  if ( (int)a2 > 34013202 )
  {
    if ( a2 == 34013210 )
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule(
                             (CAssocShellVerbElement *)pv[0],
                             (unsigned __int16 **)a4);
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32)) )
      {
        ValueMuiString = CAssocShellVerbElement::_GetAppDelegate(
                           (CAssocShellVerbElement *)pv[0],
                           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                           (void **)&v36);
        if ( ValueMuiString >= 0 )
        {
          v24 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v36 + 24LL);
          if ( v24 == CAssocApplicationElement::QueryString )
            String = CAssocApplicationElement::QueryString((__int64)v36, a2, 0LL, (__int64)a4);
          else
            String = v24((__int64)v36, a2, 0LL, (__int64)a4);
          ValueMuiString = String;
          (*(void (__fastcall **)(struct QUERYKEYVAL *))(*(_QWORD *)v36 + 16LL))(v36);
        }
      }
      return (unsigned int)ValueMuiString;
    }
LABEL_41:
    pv[0] = 0LL;
    ValueMuiString = CAssocElement::QueryString(a1, 34013184LL, 0LL, pv);
    if ( ValueMuiString >= 0 )
      ValueMuiString = _ExeFromCmd(pv[0], a2 == 34013211, a4);
    v20 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v20);
    return (unsigned int)ValueMuiString;
  }
  switch ( a2 )
  {
    case 0x2070012u:
      if ( (int)CAssocShellVerbElement::QueryExists(a1, 33685521) < 0 )
        return (unsigned int)ValueMuiString;
      return (unsigned int)CAssocShellVerbElement::QueryString(a1, 34013184LL, a3, a4);
    case 0x2010007u:
      goto LABEL_41;
    case 0x201001Cu:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols(
                             (CAssocShellVerbElement *)pv[0],
                             (unsigned __int16 **)a4);
  }
  if ( a2 != 34013187 )
  {
    v18 = a2 - 34013188;
    if ( a2 == 34013188 )
    {
      v28 = 6LL;
      v27 = L"System";
    }
    else
    {
      if ( a2 != 34013195 )
        return (unsigned int)ValueMuiString;
      v26 = -1LL;
      v27 = (const WCHAR *)(a1 + 40);
      v18 = 0LL;
      do
        ++v26;
      while ( v27[v26] );
      v28 = v26;
    }
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v18, 33619975LL, v27, v28, v32, (char **)a4);
  }
  ValueMuiString = CAssocShellVerbElement::QueryString(a1, 33619975LL, 0LL, a4);
  if ( ValueMuiString >= 0 )
  {
    PathRemoveExtensionW((LPWSTR)*a4);
    PathStripPathW((LPWSTR)*a4);
  }
  return (unsigned int)ValueMuiString;
}
