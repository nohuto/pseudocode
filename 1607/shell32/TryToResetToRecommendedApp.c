/*
 * XREFs of TryToResetToRecommendedApp @ 0x1800A528C
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x18000B5B0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x18003F9F0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800A4B60 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800A53C0 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsProgIdFeaturedApp@@YA_NPEBG@Z @ 0x18000E7B8 (-IsProgIdFeaturedApp@@YA_NPEBG@Z.c)
 *     SHAssocEnumHandlers @ 0x180018E90 (SHAssocEnumHandlers.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800A5600 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$ResetToRecommendedProgId@AEAPEBGPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBG$$QEAPEAG@Z @ 0x1802EECD4 (--$ResetToRecommendedProgId@AEAPEBGPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEB.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802EEE90 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x1802EF0F4 (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1802F0F5C (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x1802F20F8 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802F2444 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x1802F4AB0 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     Template_zz @ 0x1802F4C90 (Template_zz.c)
 */

__int64 __fastcall TryToResetToRecommendedApp(LPCWCH lpString1, const unsigned __int16 *a2, LPVOID *a3)
{
  void **v3; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  IEnumAssocHandlers *v10; // rbx
  _QWORD *v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  LPVOID v19; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR pszExtra; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+48h] [rbp-B8h] BYREF
  int (__fastcall ***v23)(_QWORD, _QWORD, _QWORD); // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v24; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v25[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v26[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  pszExtra = lpString1;
  *a3 = 0LL;
  v3 = (void **)off_18059F830;
  while ( CompareStringOrdinal(lpString1, -1, (LPCWCH)*v3, -1, 1) != 2 )
  {
    if ( ++v3 == &CAssocStarElement::`vftable'{for `IPersistString2'} )
      return 2147500037LL;
  }
  if ( _InterlockedExchange(&dword_1806BD950, 1) == 1 )
    return 2147500037LL;
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v26);
  v26[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
  DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity(
    (DefaultAssocTelemetry::ResetToRecommendedApp *)v26,
    pszExtra);
  ppEnumHandler = 0LL;
  if ( pszExtra && *pszExtra == 46 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
    v8 = SHAssocEnumHandlers(pszExtra, ASSOC_FILTER_NONE, &ppEnumHandler);
  }
  else
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
    v8 = SHAssocEnumHandlersForProtocolByApplicationInternal((unsigned __int16 *)pszExtra, ASSOC_FILTER_NONE);
  }
  v9 = v8;
  if ( v8 >= 0 )
  {
    v23 = 0LL;
    while ( 1 )
    {
      v10 = ppEnumHandler;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))v10->lpVtbl->Next)(v10, 1LL, &v23) )
      {
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v26,
          2147500037LL);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
        DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v26);
        _InterlockedExchange(&dword_1806BD950, 0);
        return 2147500037LL;
      }
      pv = 0LL;
      v24 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      if ( (**v23)(v23, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, &v24) >= 0 )
      {
        v11 = v24;
        v12 = *v24;
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&pv);
        if ( (*(int (__fastcall **)(_QWORD *, __int64))(v12 + 32))(v11, v13) >= 0 && IsProgIdFeaturedApp((PCWSTR)pv) )
          break;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
      if ( pv )
        CoTaskMemFree(pv);
    }
    v25[0] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v25);
    v14 = (**v23)(v23, &GUID_6bf5f7f5_698a_401d_801a_b252d7cc3222, v25);
    v9 = v14;
    if ( v14 >= 0 )
    {
      v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25[0] + 24LL))(v25[0], 0LL);
      v9 = v14;
      if ( v14 >= 0 )
      {
        v16 = PostAppResetToast(pszExtra, a2, (const unsigned __int16 *)pv);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x238,
            (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
            (const char *)(unsigned int)v16);
        v19 = pv;
        DefaultAssocTelemetry::ResetToRecommendedApp::ResetToRecommendedProgId<unsigned short const * &,unsigned short *>(
          v26,
          &pszExtra,
          &v19);
        *a3 = pv;
        pv = 0LL;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v26, 0LL);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x1000000000LL) != 0 )
          Template_zz(v18, v17, *a3, pszExtra);
        v9 = 0;
        goto LABEL_29;
      }
      v15 = 567LL;
    }
    else
    {
      v15 = 566LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
      (const char *)(unsigned int)v14);
LABEL_29:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v25);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v24);
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    goto LABEL_32;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x229,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\openwithcore.cpp",
    (const char *)(unsigned int)v8);
LABEL_32:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppEnumHandler);
  DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v26);
  _InterlockedExchange(&dword_1806BD950, 0);
  return v9;
}
