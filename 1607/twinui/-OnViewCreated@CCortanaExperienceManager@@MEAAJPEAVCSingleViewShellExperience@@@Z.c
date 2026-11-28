/*
 * XREFs of ?OnViewCreated@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F7EA0
 * Callers:
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18011112C (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA1A8 (-InternalRelease@-$ComPtr@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Deskto.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800D818C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?CancelDeferredSuspensionTimer@CCortanaExperienceManager@@AEAAXXZ @ 0x1800F48C4 (-CancelDeferredSuspensionTimer@CCortanaExperienceManager@@AEAAXXZ.c)
 *     ?EnsureInputHostManager@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F59EC (-EnsureInputHostManager@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?ApplyPriorityBoostIfNeeded@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F6CE0 (-ApplyPriorityBoostIfNeeded@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z @ 0x1800F9860 (-RegisterForIHMChanges@CInputHostLayout@@UEAAJPEAUIInputHostLayoutChanges@@PEAK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z @ 0x180112438 (-SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z.c)
 *     ?SetActivationTimeoutPolicy@ViewWrapperBase@@UEAAJW4ActivationTimeoutPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D710 (-SetActivationTimeoutPolicy@ViewWrapperBase@@UEAAJW4ActivationTimeoutPolicy@ViewManagerInterop@D.c)
 *     ?add_ClientWindowReadyForPresentationChanged@ViewWrapperBase@@UEAAJPEAU?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x18011DD10 (-add_ClientWindowReadyForPresentationChanged@ViewWrapperBase@@UEAAJPEAU-$ITypedEventHandler@PEAU.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801940A0 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UINtUserV.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@VCCortanaExperienceManager@@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@3@PEAUIClientWindowReadyForPresentationChangedEventArgs@67893@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@23456@@Foundation@Windows@@@01@PEAVCCortanaExperienceManager@@P83@EAAJPEAUIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@56789@@Z@Z @ 0x1801A04FC (--$Callback@U-$ITypedEventHandler@PEAUIClientWindowState@ViewManagerInterop@Desktop_ea_1801A04FC.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCortanaExperienceManager::OnViewCreated(_TP_TIMER **this, struct CSingleViewShellExperience *a2)
{
  int v4; // eax
  int v5; // eax
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v7; // r9
  _TP_TIMER *v8; // rcx
  _TP_TIMER *v9; // rcx
  __int64 (__fastcall *v10)(_TP_TIMER *, __int64); // rax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  char *v14; // r8
  __int64 (__fastcall *v15)(__int64, __int64, char *); // rax
  int v16; // eax
  int v17; // eax
  struct IInputHostLayoutChanges *v18; // rdx
  CInputHostLayout *v19; // rcx
  unsigned int *v20; // r8
  __int64 (__fastcall *v21)(CInputHostLayout *__hidden, struct IInputHostLayoutChanges *, unsigned int *); // rax
  int v22; // eax
  unsigned __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // [rsp+20h] [rbp-20h]
  __int64 (__fastcall *v27)(CCortanaExperienceManager *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *, struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *); // [rsp+30h] [rbp-10h] BYREF
  int v28; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v30; // [rsp+70h] [rbp+30h] BYREF
  __int64 v31; // [rsp+80h] [rbp+40h] BYREF
  _FILETIME pftDueTime; // [rsp+88h] [rbp+48h] BYREF

  v26 = -2;
  v4 = CSingleViewShellExperience::SetPreferentialRMSettings(this + 45, 3LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x433,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      -2);
  v5 = CCortanaExperienceManager::ApplyPriorityBoostIfNeeded((CCortanaExperienceManager *)(this - 11));
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x435,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      v26);
  CCortanaExperienceManager::CancelDeferredSuspensionTimer(this - 11);
  *((_BYTE *)this + 767) = 0;
  pftDueTime = (_FILETIME)-1200000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_bc99a59d1a2155d2161510809b4707bb_::_lambda_invoker_cdecl_,
                      (PVOID)*((unsigned int *)this + 202),
                      0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    this + 102,
    ThreadpoolTimer);
  v8 = this[102];
  if ( v8 )
  {
    SetThreadpoolTimer(v8, &pftDueTime, 0, 0);
    v9 = this[49];
    v10 = *(__int64 (__fastcall **)(_TP_TIMER *, __int64))(*(_QWORD *)v9 + 104LL);
    if ( (char *)v10 == (char *)ViewWrapperBase::SetActivationTimeoutPolicy )
      v11 = ViewWrapperBase::SetActivationTimeoutPolicy(v9, 1LL);
    else
      v11 = v10(v9, 1LL);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x446,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v11,
        v26);
    *((_BYTE *)this + 350) = 0;
    v31 = 0LL;
    v12 = Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
            (char *)a2 + 24,
            &v31);
    v13 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44C,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v12,
        v26);
      goto LABEL_23;
    }
    v27 = CCortanaExperienceManager::_OnClientWindowReadyForPresentationChanged;
    v28 = 0;
    Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>,CCortanaExperienceManager,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>(
      &v30,
      this - 11,
      &v27);
    v14 = (char *)(this + 83);
    v15 = *(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v31 + 64LL);
    if ( (char *)v15 == (char *)ViewWrapperBase::add_ClientWindowReadyForPresentationChanged )
      v16 = ViewWrapperBase::add_ClientWindowReadyForPresentationChanged(v31, v30, v14);
    else
      v16 = v15(v31, v30, v14);
    v13 = v16;
    if ( v16 < 0 )
    {
      v24 = (unsigned int)v16;
      v25 = 1102LL;
    }
    else
    {
      v17 = CCortanaExperienceManager::EnsureInputHostManager((CCortanaExperienceManager *)(this - 11));
      v13 = v17;
      if ( v17 >= 0 )
      {
        if ( this == (_TP_TIMER **)88 )
          v18 = 0LL;
        else
          v18 = (struct IInputHostLayoutChanges *)(this - 3);
        v19 = this[88];
        v20 = (unsigned int *)(this + 99);
        v21 = *(__int64 (__fastcall **)(CInputHostLayout *__hidden, struct IInputHostLayoutChanges *, unsigned int *))(*(_QWORD *)v19 + 24LL);
        if ( v21 == CInputHostLayout::RegisterForIHMChanges )
          v22 = CInputHostLayout::RegisterForIHMChanges(v19, v18, v20);
        else
          v22 = v21(v19, v18, v20);
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x452,
            (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
            (const char *)(unsigned int)v22,
            v26);
        v13 = 0;
        goto LABEL_22;
      }
      v24 = (unsigned int)v17;
      v25 = 1105LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v24,
      v26);
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *>>::InternalRelease(&v30);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    return v13;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x443,
           (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
           v7);
}
