/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800705E0
 * Callers:
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x180009354 (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000938C (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800095FC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800705E0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x1800A4EF4 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801F7D6C (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18000938C (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1800095B0 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800095FC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___ @ 0x180009890 (CAssocElement--_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___.c)
 *     ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180012000 (-QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800139B0 (-QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800705E0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z @ 0x180070AC0 (-_GetQueryKeyVal@CAssocShellVerbElement@@EEAAIPEAPEBUQUERYKEYVAL@@@Z.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x180070AD0 (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z @ 0x180086470 (-QueryValueMuiString@@YAJPEAUIQuerySource@@W4ASSOCQUERY@@PEBG2PEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A47A0 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1801F7D6C (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  CAssocShellVerbElement *v5; // rcx
  unsigned int (__fastcall *v8)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **); // rax
  unsigned int QueryKeyVal; // eax
  __int64 v10; // r9
  int KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6; // eax
  int AppDelegate; // edi
  __int64 v13; // rdx
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(__int64, unsigned int, __int64, __int64); // rax
  int StringNoDelegate; // eax
  WCHAR *v18; // rcx
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rax
  int String; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  unsigned __int64 v23; // r9
  const WCHAR *v24; // r8
  unsigned __int64 v25; // rax
  const WCHAR *v27; // rax
  int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // r8
  WCHAR *v31; // rcx
  __int64 v32; // r10
  WCHAR v33; // r11
  unsigned __int64 v34; // rbx
  LPCWSTR v35; // rbx
  __int64 v36; // [rsp+20h] [rbp-878h]
  _QWORD v37[2]; // [rsp+40h] [rbp-858h] BYREF
  struct QUERYKEYVAL *v38; // [rsp+50h] [rbp-848h] BYREF
  LPCWSTR pszStr2; // [rsp+58h] [rbp-840h]
  WCHAR pszOutBuf[1024]; // [rsp+60h] [rbp-838h] BYREF

  pszStr2 = a3;
  *a4 = 0LL;
  v5 = (CAssocShellVerbElement *)(a1 - 8);
  v37[1] = a4;
  v37[0] = v5;
  if ( a2 != 17760256 && a2 != 18284545 )
  {
    if ( (a2 & 0x50000) != 0x50000 )
    {
LABEL_16:
      AppDelegate = -2147023741;
      goto LABEL_17;
    }
    v8 = *(unsigned int (__fastcall **)(CAssocShellVerbElement *__hidden, const struct QUERYKEYVAL **))(*(_QWORD *)v5 + 48LL);
    if ( v8 == CAssocShellVerbElement::_GetQueryKeyVal )
      QueryKeyVal = CAssocShellVerbElement::_GetQueryKeyVal(v5, &v38);
    else
      QueryKeyVal = v8(v5, &v38);
    KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = CAssocElement::_QueryKeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6___(
                                                           (__int64)v37,
                                                           (__int64)v38,
                                                           QueryKeyVal,
                                                           v10,
                                                           a2,
                                                           (__int64)pszStr2,
                                                           v37);
    goto LABEL_7;
  }
  AppDelegate = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 32LL))(*(_QWORD *)(a1 + 16), 0LL);
  if ( AppDelegate >= 0 )
  {
    if ( (a2 & 0x100000) != 0 )
    {
      AppDelegate = SHLoadIndirectString(*a4, pszOutBuf, 0x400u, 0LL);
      if ( AppDelegate >= 0 )
      {
        CoTaskMemFree((LPVOID)*a4);
        v23 = -1LL;
        do
          ++v23;
        while ( pszOutBuf[v23] );
        AppDelegate = _AllocStringWorker<CTCoAllocPolicy>(v22, v21, pszOutBuf, v23, v36, (char **)a4);
      }
    }
  }
  else
  {
    *a4 = 0LL;
  }
  if ( AppDelegate < 0
    && a2 == 17760256
    && pszStr2
    && (!StrCmpICW(L"DocObject", pszStr2) || !StrCmpICW(L"BrowseInPlace", pszStr2)) )
  {
    KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6 = QueryValueMuiString(
                                                           *(_QWORD *)(a1 + 16),
                                                           17760256LL,
                                                           pszStr2,
                                                           0LL,
                                                           a4);
LABEL_7:
    AppDelegate = KeyValAny__lambda_dfb37409bb15dfff50d1c0491f1e76a6;
  }
  if ( AppDelegate == -2147024894 )
    goto LABEL_16;
  if ( AppDelegate >= 0 )
    return (unsigned int)AppDelegate;
LABEL_17:
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32))
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    && (a2 == 458757 || a2 == 35061768 || a2 == 35061785 || a2 == 34013211) )
  {
    v15 = *(_QWORD *)(a1 + 32);
    v16 = *(__int64 (__fastcall **)(__int64, unsigned int, __int64, __int64))(*(_QWORD *)v15 + 56LL);
    if ( v16 == CAssocProgidElement::QueryStringNoDelegate )
      StringNoDelegate = CAssocProgidElement::QueryStringNoDelegate(v15, a2, (__int64)pszStr2, (__int64)a4);
    else
      StringNoDelegate = v16(v15, a2, (__int64)pszStr2, (__int64)a4);
    AppDelegate = StringNoDelegate;
  }
  if ( AppDelegate >= 0 )
    return (unsigned int)AppDelegate;
  if ( (int)a2 > 34013202 )
  {
    if ( a2 == 34013210 )
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule(
                             (CAssocShellVerbElement *)(a1 - 8),
                             (unsigned __int16 **)a4);
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32)) )
      {
        AppDelegate = CAssocShellVerbElement::_GetAppDelegate(
                        (CAssocShellVerbElement *)(a1 - 8),
                        &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                        (void **)&v38);
        if ( AppDelegate >= 0 )
        {
          v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)v38 + 24LL);
          if ( v19 == CAssocApplicationElement::QueryString )
            String = CAssocApplicationElement::QueryString((__int64)v38, a2, 0LL, (__int64)a4);
          else
            String = v19((__int64)v38, a2, 0LL, (__int64)a4);
          AppDelegate = String;
          (*(void (__fastcall **)(struct QUERYKEYVAL *))(*(_QWORD *)v38 + 16LL))(v38);
        }
      }
      return (unsigned int)AppDelegate;
    }
LABEL_35:
    pszStr2 = 0LL;
    AppDelegate = CAssocElement::QueryString(a1);
    if ( AppDelegate >= 0 )
      AppDelegate = _ExeFromCmd(pszStr2, a2 == 34013211, a4);
    v18 = (WCHAR *)pszStr2;
    pszStr2 = 0LL;
    CoTaskMemFree(v18);
    return (unsigned int)AppDelegate;
  }
  switch ( a2 )
  {
    case 0x2070012u:
      v35 = pszStr2;
      if ( (int)CAssocShellVerbElement::QueryExists(a1, 33685521) < 0 )
        return (unsigned int)AppDelegate;
      return (unsigned int)CAssocShellVerbElement::QueryString(a1, 34013184LL, v35, a4);
    case 0x2010007u:
      goto LABEL_35;
    case 0x201001Cu:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols(
                             (CAssocShellVerbElement *)(a1 - 8),
                             (unsigned __int16 **)a4);
    case 0x2070003u:
      AppDelegate = CAssocShellVerbElement::QueryString(a1, 33619975LL, 0LL, a4);
      if ( AppDelegate >= 0 )
      {
        PathRemoveExtensionW((LPWSTR)*a4);
        PathStripPathW((LPWSTR)*a4);
      }
      break;
    case 0x2070004u:
      *a4 = 0LL;
      if ( is_mul_ok(7uLL, 2uLL) )
      {
        v27 = (const WCHAR *)CoTaskMemAlloc(0xEuLL);
        *a4 = v27;
        if ( v27 )
        {
          AppDelegate = 0;
          v28 = 0;
          v29 = 0LL;
          v30 = 7LL;
          v31 = (WCHAR *)v27;
          while ( 1 )
          {
            v32 = v30 - 1;
            if ( v30 == 1 )
              break;
            v33 = *(WCHAR *)((char *)v31 + (char *)L"System" - (char *)v27);
            if ( !v33 )
              break;
            *v31 = v33;
            ++v29;
            ++v31;
            --v30;
            if ( !v32 )
              goto LABEL_70;
          }
          if ( v30 )
            goto LABEL_71;
LABEL_70:
          --v31;
          v28 = -2147024774;
          --v29;
LABEL_71:
          v34 = 7 - v29;
          *v31 = 0;
          if ( v28 >= 0 && v34 > 1 && 2 * v34 > 2 )
            memset_0((void *)&v27[v29 + 1], 0, 2 * v34 - 2);
        }
        else
        {
          AppDelegate = -2147024882;
        }
      }
      else
      {
        AppDelegate = -2147024362;
      }
      break;
    case 0x207000Bu:
      v24 = (const WCHAR *)(a1 + 40);
      v25 = -1LL;
      do
        ++v25;
      while ( v24[v25] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(a2 - 34013188, v13, v24, v25, v36, (char **)a4);
    default:
      return (unsigned int)AppDelegate;
  }
  return (unsigned int)AppDelegate;
}
