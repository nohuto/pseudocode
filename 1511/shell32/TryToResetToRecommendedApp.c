/*
 * XREFs of TryToResetToRecommendedApp @ 0x18028EB20
 * Callers:
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z @ 0x1800DE270 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z @ 0x1800DE820 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBG@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800DF018 (QueryUserAssocAndVerifyHash.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHAssocEnumHandlers @ 0x180014E90 (SHAssocEnumHandlers.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800AAB54 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?IsFileExtension@@YAHPEBG@Z @ 0x1800D67C8 (-IsFileExtension@@YAHPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DF2F4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x18014B9D8 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180220374 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??$ResetToRecommendedProgId@AEAPEBGPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEBG$$QEAPEAG@Z @ 0x18028A1CC (--$ResetToRecommendedProgId@AEAPEBGPEAG@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXAEAPEB.c)
 *     ??1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ @ 0x18028A444 (--1ResetToRecommendedApp@DefaultAssocTelemetry@@QEAA@XZ.c)
 *     ?Instance@DefaultAssocTelemetry@@KAPEAV1@XZ @ 0x18028AC54 (-Instance@DefaultAssocTelemetry@@KAPEAV1@XZ.c)
 *     ?PostAppResetToast@@YAJPEBG0@Z @ 0x18028BE90 (-PostAppResetToast@@YAJPEBG0@Z.c)
 *     ?StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z @ 0x18028C990 (-StartActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@QEAAXPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHAssocEnumHandlersForProtocolByApplicationInternal @ 0x18028E980 (SHAssocEnumHandlersForProtocolByApplicationInternal.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802A8074 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIEnterpriseDropTarget@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     IsProgIdInList @ 0x180579660 (IsProgIdInList.c)
 */

__int64 __fastcall TryToResetToRecommendedApp(unsigned __int16 *a1, PCWSTR *a2)
{
  GUID *v2; // rbx
  struct DefaultAssocTelemetry *v5; // rax
  int v6; // eax
  void **v7; // rax
  unsigned int v8; // ebx
  IEnumAssocHandlers *v9; // rdi
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  void **v12; // rdi
  const WCHAR *v13; // rdi
  unsigned __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  PCWSTR v18; // rax
  LPCWSTR v20; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-C0h] BYREF
  PCWSTR pszSrch; // [rsp+48h] [rbp-B8h] BYREF
  IEnumAssocHandlers *ppEnumHandler; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v25; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v27[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  *a2 = 0LL;
  v2 = (GUID *)&off_180621AD0;
  v21 = a1;
  while ( CompareStringOrdinal(a1, -1, *(LPCWCH *)&v2->Data1, -1, 1) != 2 )
  {
    v2 = (GUID *)((char *)v2 + 8);
    if ( v2 == &GUID_515fed51_6f4d_45cb_845f_148f7765e829 )
      return 2147500037LL;
  }
  v5 = DefaultAssocTelemetry::Instance();
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(
    (struct wil::details::IFailureCallback *)v27,
    *((_QWORD *)v5 + 1),
    (__int64)"ResetToRecommendedApp");
  v27[0] = &DefaultAssocTelemetry::ResetToRecommendedApp::`vftable';
  DefaultAssocTelemetry::ResetToRecommendedApp::StartActivity((DefaultAssocTelemetry::ResetToRecommendedApp *)v27, a1);
  ppEnumHandler = 0LL;
  if ( IsFileExtension(a1) )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppEnumHandler);
    v6 = SHAssocEnumHandlers(a1, ASSOC_FILTER_NONE, &ppEnumHandler);
  }
  else
  {
    v7 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IEnterpriseDropTarget>>(&ppEnumHandler);
    v6 = SHAssocEnumHandlersForProtocolByApplicationInternal(a1, 0, &GUID_973810ae_9599_4b88_9e4d_6ee98c9552da, v7);
  }
  v8 = v6;
  if ( v6 >= 0 )
  {
    v22 = 0LL;
    while ( 1 )
    {
      v9 = ppEnumHandler;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
      if ( ((unsigned int (__fastcall *)(IEnumAssocHandlers *, __int64, _QWORD))v9->lpVtbl->Next)(v9, 1LL, &v22) )
        break;
      pszSrch = 0LL;
      v25 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
      if ( (int)(**v22)(v22, &GUID_71e806fb_8dee_46fc_bf8c_7748a8a1ae13, (__int64 *)&v25) >= 0 )
      {
        v10 = v25;
        v11 = *v25;
        v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((void **)&pszSrch);
        if ( (*(int (__fastcall **)(_QWORD *, void **))(v11 + 32))(v10, v12) >= 0 )
        {
          v13 = pszSrch;
          v14 = 0LL;
          while ( !(unsigned __int8)IsProgIdInList(v13, off_1806AB208[v14]) )
          {
            v14 += 2LL;
            if ( v14 >= 8 )
              goto LABEL_17;
          }
          v26[0] = 0LL;
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v26);
          v15 = (**v22)(v22, &GUID_6bf5f7f5_698a_401d_801a_b252d7cc3222, v26);
          v8 = v15;
          if ( v15 < 0 )
          {
            v16 = 533LL;
            goto LABEL_22;
          }
          v15 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26[0] + 24LL))(v26[0], 0LL);
          v8 = v15;
          if ( v15 >= 0 )
          {
            v17 = PostAppResetToast(a1, pszSrch);
            if ( v17 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                535LL,
                (__int64)"shell\\shell32\\openwithcore.cpp",
                (const char *)(unsigned int)v17);
            v20 = pszSrch;
            DefaultAssocTelemetry::ResetToRecommendedApp::ResetToRecommendedProgId<unsigned short const * &,unsigned short *>(
              (__int64)v27,
              (__int64)&v21,
              &v20);
            v18 = pszSrch;
            pszSrch = 0LL;
            *a2 = v18;
            wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v27, 0);
            v8 = 0;
          }
          else
          {
            v16 = 534LL;
LABEL_22:
            wil::details::in1diag3::Return_HrPreRelease(
              retaddr,
              (void *)v16,
              (__int64)"shell\\shell32\\openwithcore.cpp",
              (const char *)(unsigned int)v15);
          }
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v26);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&pszSrch);
          Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
          goto LABEL_27;
        }
      }
LABEL_17:
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v25);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>((void **)&pszSrch);
    }
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v27, 0x80004005);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppEnumHandler);
    DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v27);
    return 2147500037LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x208,
    (__int64)"shell\\shell32\\openwithcore.cpp",
    (const char *)(unsigned int)v6);
LABEL_27:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppEnumHandler);
  DefaultAssocTelemetry::ResetToRecommendedApp::~ResetToRecommendedApp((DefaultAssocTelemetry::ResetToRecommendedApp *)v27);
  return v8;
}
