/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007B90
 * Callers:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800078EC (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180007924 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007B90 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180007FAC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801F6BCC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007820 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180007924 (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180007B40 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007B90 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180007FAC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180008290 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180008920 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x18001544C (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x1800BBCD0 (-_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1801F6834 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801F6BCC (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, unsigned int a2, struct QUERYKEYVAL *a3, PCWSTR *a4)
{
  __int64 v5; // r9
  _QWORD **v6; // rcx
  int v8; // eax
  __int64 v9; // rdx
  int ValueMuiString; // ebx
  unsigned int (__fastcall *v12)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **); // rax
  unsigned int QueryKeyVal; // eax
  __int64 v14; // rax
  struct QUERYKEYVAL *v15; // rcx
  char *v16; // rax
  unsigned __int16 *v17; // r8
  const WCHAR *v18; // rax
  const WCHAR *v19; // r9
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, _QWORD, const WCHAR *, PCWSTR *); // rax
  int StringNoDelegate; // eax
  __int64 (__fastcall *v24)(struct QUERYKEYVAL *, _QWORD, _QWORD, PCWSTR *); // rax
  int String; // eax
  void *v26; // rcx
  int v27; // edx
  __int64 v28; // r9
  __int64 v29; // rax
  const wchar_t *v30; // r8
  int v31; // r9d
  const WCHAR *pszStr2; // [rsp+38h] [rbp-C8h]
  const WCHAR *v35; // [rsp+40h] [rbp-C0h]
  struct QUERYKEYVAL *v36; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v38[128]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+160h] [rbp+60h] BYREF

  v5 = 0LL;
  pszStr2 = (const WCHAR *)a3;
  v6 = (_QWORD **)(a1 - 8);
  pv[0] = v6;
  *a4 = 0LL;
  if ( a2 == 17760256 || a2 == 18284545 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, struct QUERYKEYVAL *, PCWSTR *))(*v6[3] + 32LL))(
           v6[3],
           0LL,
           a3,
           a4);
    v5 = 0LL;
    ValueMuiString = v8;
    if ( v8 >= 0 )
    {
      if ( (a2 & 0x100000) != 0 )
      {
        ValueMuiString = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
        if ( ValueMuiString >= 0 )
        {
          CoTaskMemFree((LPVOID)*a4);
          v28 = -1LL;
          do
            ++v28;
          while ( pszOutBuf[v28] );
          ValueMuiString = _AllocStringWorker<CTCoAllocPolicy>(
                             (unsigned int)pszOutBuf,
                             v27,
                             (unsigned int)pszOutBuf,
                             v28);
        }
      }
    }
    else
    {
      *a4 = 0LL;
    }
    if ( ValueMuiString < 0 && a2 == 17760256 )
    {
      a3 = (struct QUERYKEYVAL *)pszStr2;
      if ( pszStr2 )
      {
        if ( !StrCmpICW(L"DocObject", pszStr2) || !StrCmpICW(L"BrowseInPlace", pszStr2) )
        {
          v17 = (unsigned __int16 *)pszStr2;
          v19 = 0LL;
          v20 = 17760256LL;
          goto LABEL_40;
        }
      }
    }
  }
  else
  {
    v9 = 327680LL;
    if ( (a2 & 0x50000) != 0x50000 )
      goto LABEL_10;
    v12 = (unsigned int (__fastcall *)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **))(*v6)[6];
    if ( v12 == CAssocShellVerbElement::_GetQueryKeyVal )
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal((CAssocShellVerbElement *)v6, &v36);
    else
      QueryKeyVal = v12((CAssocShellVerbElement *)v6, &v36);
    v9 = QueryKeyVal;
    v5 = 0LL;
    v14 = 0LL;
    ValueMuiString = -2147024894;
    if ( (_DWORD)v9 )
    {
      a3 = v36;
      v15 = v36;
      while ( *(_DWORD *)v15 != a2 )
      {
        v14 = (unsigned int)(v14 + 1);
        v15 = (struct QUERYKEYVAL *)((char *)v15 + 24);
        if ( (unsigned int)v14 >= (unsigned int)v9 )
          goto LABEL_34;
      }
      v16 = (char *)v36 + 24 * v14;
    }
    else
    {
LABEL_34:
      v16 = 0LL;
    }
    if ( !v16 )
      goto LABEL_9;
    v17 = (unsigned __int16 *)*((_QWORD *)v16 + 1);
    v18 = (const WCHAR *)*((_QWORD *)v16 + 2);
    v35 = v18;
    if ( (a2 & 0x1000000) == 0 )
    {
      if ( (a2 & 0x800000) != 0 )
        v18 = pszStr2;
      goto LABEL_39;
    }
    if ( !v17 )
    {
LABEL_39:
      v19 = v18;
      v20 = a2;
LABEL_40:
      ValueMuiString = QueryValueMuiString(*((_QWORD *)pv[0] + 3), v20, v17, v19, a4);
      goto LABEL_9;
    }
    ValueMuiString = StringCchPrintfW(v38, 0x80uLL, v17, pszStr2);
    if ( ValueMuiString >= 0 )
    {
      v18 = v35;
      v17 = v38;
      goto LABEL_39;
    }
  }
LABEL_9:
  if ( ValueMuiString == -2147024894 )
  {
LABEL_10:
    ValueMuiString = -2147023741;
    goto LABEL_11;
  }
  if ( ValueMuiString >= 0 )
    return (unsigned int)ValueMuiString;
LABEL_11:
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, struct QUERYKEYVAL *, __int64))(**(_QWORD **)(a1 + 32) + 72LL))(
         *(_QWORD *)(a1 + 32),
         v9,
         a3,
         v5)
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    && (a2 == 458757 || a2 == 35061768 || a2 == 35061785 || a2 == 34013211) )
  {
    v21 = *(_QWORD *)(a1 + 32);
    v22 = *(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR *, PCWSTR *))(*(_QWORD *)v21 + 56LL);
    if ( (char *)v22 == (char *)CAssocProgidElement::QueryStringNoDelegate )
      StringNoDelegate = CAssocProgidElement::QueryStringNoDelegate(v21, a2, pszStr2, a4);
    else
      StringNoDelegate = v22(v21, a2, pszStr2, a4);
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
          v24 = *(__int64 (__fastcall **)(struct QUERYKEYVAL *, _QWORD, _QWORD, PCWSTR *))(*(_QWORD *)v36 + 24LL);
          if ( (char *)v24 == (char *)CAssocApplicationElement::QueryString )
            String = CAssocApplicationElement::QueryString(v36, a2, 0LL, a4);
          else
            String = v24(v36, a2, 0LL, a4);
          ValueMuiString = String;
          (*(void (__fastcall **)(struct QUERYKEYVAL *))(*(_QWORD *)v36 + 16LL))(v36);
        }
      }
      return (unsigned int)ValueMuiString;
    }
LABEL_55:
    pv[0] = 0LL;
    ValueMuiString = CAssocElement::QueryString(a1, 0x2070000u, 0LL, pv);
    if ( ValueMuiString >= 0 )
      ValueMuiString = _ExeFromCmd(pv[0], a2 == 34013211, a4);
    v26 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v26);
    return (unsigned int)ValueMuiString;
  }
  switch ( a2 )
  {
    case 0x2070012u:
      if ( (int)CAssocShellVerbElement::QueryExists(a1, 33685521, pszStr2) < 0 )
        return (unsigned int)ValueMuiString;
      return (unsigned int)CAssocShellVerbElement::QueryString(a1, 34013184LL, pszStr2, a4);
    case 0x2010007u:
      goto LABEL_55;
    case 0x201001Cu:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols(
                             (CAssocShellVerbElement *)pv[0],
                             (unsigned __int16 **)a4);
  }
  if ( a2 != 34013187 )
  {
    if ( a2 == 34013188 )
    {
      v31 = 6;
      v30 = L"System";
    }
    else
    {
      if ( a2 != 34013195 )
        return (unsigned int)ValueMuiString;
      v29 = -1LL;
      v30 = (const wchar_t *)(a1 + 40);
      do
        ++v29;
      while ( v30[v29] );
      v31 = v29;
    }
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(0, 33619975, (_DWORD)v30, v31);
  }
  ValueMuiString = CAssocShellVerbElement::QueryString(a1, 33619975LL, 0LL, a4);
  if ( ValueMuiString >= 0 )
  {
    PathRemoveExtensionW((LPWSTR)*a4);
    PathStripPathW((LPWSTR)*a4);
  }
  return (unsigned int)ValueMuiString;
}
