/*
 * XREFs of ?WaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004AF3C
 * Callers:
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18004B2E8 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_f9b439206868c160a7c031178ea33529_@@@details@0@$$QEAV_lambda_f9b439206868c160a7c031178ea33529_@@@Z @ 0x1800449C8 (--$ScopeExit@V_lambda_f9b439206868c160a7c031178ea33529_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_f9b43.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180044C70 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@V_lambda_013c46c4876e793d779fba5076862f22_@@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@V_lambda_013c46c4876e793d779fba5076862f22_@@@Z @ 0x180049FE8 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_180049FE8.c)
 *     ??$Start@PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA?AV01@$$QEAPEBG0$$QEAI$$QEA_N2AEA_N@Z @ 0x18004A1C8 (--$Start@PEBGPEBGI_N_NAEA_N@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@SA-.c)
 *     ?Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z @ 0x18004A258 (-Stop@WaitForWindowReadyForPresentation@SingleViewExperienceTelemetry@@QEAAXPEBG0@Z.c)
 *     ??$?0U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@CMarshaledInterface@@QEAA@PEAU?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@Z @ 0x18004C114 (--$-0U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Wind.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VCSingleViewShellExperience@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVCSingleViewShellExperience@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x18004C1F0 (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_18004C1F0.c)
 *     ?SetForegroundWindow@ViewWrapperBase@@UEAAJXZ @ 0x18004C720 (-SetForegroundWindow@ViewWrapperBase@@UEAAJXZ.c)
 *     ?OnSetForegroundFailed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004D3E0 (-OnSetForegroundFailed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA1A8 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800D9D30 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UIViewWra.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180112C68 (--1-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180112E2C (--0-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Destroy@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180112EE8 (-Destroy@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?get_NavigationLevel@ViewWrapperBase@@UEAAJPEAW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D690 (-get_NavigationLevel@ViewWrapperBase@@UEAAJPEAW4NavigationLevel@ViewManagerInterop@Desktop@Shell.c)
 *     ?add_ClientWindowReadyForPresentationChanged@ViewWrapperBase@@UEAAJPEAU?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18011DD10 (-add_ClientWindowReadyForPresentationChanged@ViewWrapperBase@@UEAAJPEAU-$ITypedEventHandler@PEAU.c)
 *     ?Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4NavigationLevel@45678@@Z @ 0x180182758 (-Navigate@NavigationLevelOverrideHelper@ShellExperienceHelpers@@QEAAJPEAUIViewWrapper@ViewManage.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSingleViewShellExperience::WaitForWindowReadyForPresentation(__int64 a1, char a2)
{
  _QWORD *v4; // rbx
  ViewWrapperBase *v5; // rcx
  __int64 (__fastcall *v6)(ViewWrapperBase *__hidden, enum Windows::Internal::Shell::Desktop::ViewManagerInterop::NavigationLevel *); // rax
  int v7; // eax
  unsigned int v8; // esi
  int v9; // eax
  ViewWrapperBase *v10; // rcx
  __int64 (__fastcall *v11)(ViewWrapperBase *__hidden); // rax
  int v12; // eax
  const unsigned __int16 *v13; // rbx
  __int64 (__fastcall *v14)(__int64, __int64 *, __int64); // rax
  __int64 v15; // r8
  int v16; // eax
  CCortanaExperienceManager *v18; // rcx
  __int64 (__fastcall *v19)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *); // rax
  int v20; // eax
  __int64 v21; // rdi
  const WCHAR *v22; // rbx
  const WCHAR *v23; // rax
  int v24; // [rsp+28h] [rbp-E0h]
  bool v25; // [rsp+48h] [rbp-C0h] BYREF
  bool v26; // [rsp+49h] [rbp-BFh] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 *v28; // [rsp+50h] [rbp-B8h] BYREF
  const unsigned __int16 *StringRawBuffer; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v30; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+78h] [rbp-90h] BYREF
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *v33; // [rsp+80h] [rbp-88h] BYREF
  __int64 v34; // [rsp+88h] [rbp-80h]
  char v35; // [rsp+90h] [rbp-78h]
  __int64 v36; // [rsp+98h] [rbp-70h]
  __int64 v37[2]; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v38; // [rsp+B0h] [rbp-58h] BYREF
  void **v39; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v40[40]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+370h] [rbp+268h]

  v36 = -2LL;
  v27 = -1;
  v4 = (_QWORD *)(a1 + 32);
  v5 = *(ViewWrapperBase **)(a1 + 32);
  v6 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden, enum Windows::Internal::Shell::Desktop::ViewManagerInterop::NavigationLevel *))(*(_QWORD *)v5 + 128LL);
  if ( v6 == ViewWrapperBase::get_NavigationLevel )
    ViewWrapperBase::get_NavigationLevel(
      v5,
      (enum Windows::Internal::Shell::Desktop::ViewManagerInterop::NavigationLevel *)&v27);
  else
    v6(v5, (enum Windows::Internal::Shell::Desktop::ViewManagerInterop::NavigationLevel *)&v27);
  v25 = *(_QWORD *)(a1 + 136) != 0LL;
  v26 = *(_DWORD *)(a1 + 80) != 0;
  LODWORD(v28) = v27;
  *(_QWORD *)&v30 = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 16), 0LL);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 8), 0LL);
  SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Start<unsigned short const *,unsigned short const *,unsigned int,bool,bool,bool &>(
    (SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation *)v40,
    &StringRawBuffer,
    (const unsigned __int16 **)&v30,
    (unsigned int *)&v28,
    &v26,
    &v25,
    (bool *)(a1 + 61));
  *(_QWORD *)&v30 = v40;
  *((_QWORD *)&v30 + 1) = a1;
  wil::ScopeExit<_lambda_f9b439206868c160a7c031178ea33529_>((__int64)&v33, &v30);
  v32 = 0LL;
  v7 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
         v4,
         &v32);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A5,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v7,
      v24);
    goto LABEL_16;
  }
  v9 = ShellExperienceHelpers::NavigationLevelOverrideHelper::Navigate(a1 + 80, *v4, 4LL);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3A8,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v9,
      v24);
  if ( (a2 & 1) != 0
    || ((v10 = *(ViewWrapperBase **)(a1 + 24),
         v11 = *(__int64 (__fastcall **)(ViewWrapperBase *__hidden))(*(_QWORD *)v10 + 64LL),
         v11 != ViewWrapperBase::SetForegroundWindow)
      ? (v12 = ((__int64 (*)(void))v11)())
      : (v12 = ViewWrapperBase::SetForegroundWindow(v10)),
        (v8 = v12, v12 >= 0)
     || (wil::details::in1diag3::_Log_Hr(
           retaddr,
           (void *)0x3AC,
           (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
           (const char *)(unsigned int)v12,
           v24),
         (a2 & 4) == 0)) )
  {
    if ( *(_QWORD *)(a1 + 136) )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3DD,
        (__int64)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)0x800704DALL);
    }
    else
    {
      Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,CSingleViewShellExperience,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
        &v30,
        a1);
      StringRawBuffer = *(const unsigned __int16 **)(a1 + 96);
      v13 = StringRawBuffer;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&StringRawBuffer);
      CMarshaledInterface::CMarshaledInterface(&v31, v30);
      v28 = v37;
      v37[0] = (__int64)v13;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v37);
      v37[1] = a1;
      v38 = v31;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v38);
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
        &v39,
        v40);
      v39 = &SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
      Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,_lambda_013c46c4876e793d779fba5076862f22_>(
        &v28,
        (__int64)v37);
      v14 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v32 + 64LL);
      v15 = a1 + 136;
      if ( (char *)v14 == (char *)ViewWrapperBase::add_ClientWindowReadyForPresentationChanged )
        v16 = ViewWrapperBase::add_ClientWindowReadyForPresentationChanged(v32, v28, v15);
      else
        v16 = v14(v32, v28, v15);
      v8 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D8,
          (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          (const char *)(unsigned int)v16,
          v24);
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v28);
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v31);
        Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&StringRawBuffer);
        Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v30);
        goto LABEL_16;
      }
      v35 = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v28);
      Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v31);
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&StringRawBuffer);
      Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v30);
    }
    v8 = 0;
    goto LABEL_16;
  }
  v18 = *(CCortanaExperienceManager **)(a1 + 88);
  v19 = *(__int64 (__fastcall **)(CCortanaExperienceManager *__hidden, struct CSingleViewShellExperience *))(*(_QWORD *)v18 + 72LL);
  if ( v19 == CCortanaExperienceManager::OnSetForegroundFailed )
    v20 = CCortanaExperienceManager::OnSetForegroundFailed(v18, (struct CSingleViewShellExperience *)a1);
  else
    v20 = v19(v18, (struct CSingleViewShellExperience *)a1);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3AE,
      (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
      (const char *)(unsigned int)v20,
      v24);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  if ( v35 )
  {
    v35 = 0;
    v21 = v34;
    v22 = WindowsGetStringRawBuffer(*(HSTRING *)(v34 + 16), 0LL);
    v23 = WindowsGetStringRawBuffer(*(HSTRING *)(v21 + 8), 0LL);
    SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::Stop(v33, v23, v22);
  }
  v40[0] = &SingleViewExperienceTelemetry::WaitForWindowReadyForPresentation::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v40);
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v40);
  return v8;
}
