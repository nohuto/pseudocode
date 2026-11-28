/*
 * XREFs of ?OnViewDestroyed@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18004DA10
 * Callers:
 *     ?OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ @ 0x18004B3D4 (-OnViewDestroyedBase@CSingleViewShellExperience@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z @ 0x180044DD0 (-UnregisterForIHMChanges@CInputHostLayout@@UEAAJK@Z.c)
 *     ?UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x18004CB4C (-UnregisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?UpdateSuggestionsShowing@CCortanaExperienceManager@@AEAAXE@Z @ 0x18004CC20 (-UpdateSuggestionsShowing@CCortanaExperienceManager@@AEAAXE@Z.c)
 *     ??$InvokeAll@PEAVCCortanaExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCCortanaExperienceManager@@$$T@Z @ 0x1800528EC (--$InvokeAll@PEAVCCortanaExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVCortanaE.c)
 *     ?CancelDeferredSuspensionTimer@CCortanaExperienceManager@@AEAAXXZ @ 0x1800F48C4 (-CancelDeferredSuspensionTimer@CCortanaExperienceManager@@AEAAXXZ.c)
 *     ?PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4E54 (-PostTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?remove_ClientWindowReadyForPresentationChanged@ViewWrapperBase@@UEAAJUEventRegistrationToken@@@Z @ 0x18011DD50 (-remove_ClientWindowReadyForPresentationChanged@ViewWrapperBase@@UEAAJUEventRegistrationToken@@@.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801940A0 (--$As@UIClientWindowState@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@-$ComPtr@UINtUserV.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::OnViewDestroyed(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  CCortanaExperienceManager *v4; // rsi
  CInputHostLayout *v5; // rcx
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(CInputHostLayout *, unsigned int); // rax
  int v8; // eax
  unsigned int v9; // ebx
  struct EventRegistrationToken v10; // rdx
  int (*v11)(ViewWrapperBase *__hidden, struct EventRegistrationToken); // rax
  int v12; // eax
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  ViewWrapperBase *v19; // [rsp+40h] [rbp+8h] BYREF

  v17 = -2;
  v4 = (CCortanaExperienceManager *)((char *)this - 88);
  CCortanaExperienceManager::CancelDeferredSuspensionTimer((CCortanaExperienceManager *)((char *)this - 88));
  *((_BYTE *)this + 762) = 0;
  v5 = (CInputHostLayout *)*((_QWORD *)this + 88);
  if ( v5 )
  {
    v6 = *((unsigned int *)this + 198);
    v7 = *(__int64 (__fastcall **)(CInputHostLayout *, unsigned int))(*(_QWORD *)v5 + 32LL);
    if ( v7 == CInputHostLayout::UnregisterForIHMChanges )
      CInputHostLayout::UnregisterForIHMChanges(v5, v6);
    else
      v7(v5, v6);
    *((_DWORD *)this + 198) = 0;
  }
  if ( *((_BYTE *)this + 763) )
  {
    v14 = CCortanaExperienceManager::PostTargetedMessage(v4, 2LL, 0LL);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4A1,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v14,
        -2);
  }
  CCortanaExperienceManager::UnregisterGlobalBackButton(v4);
  v19 = 0LL;
  v8 = Microsoft::WRL::ComPtr<INtUserViewWrapper>::As<Windows::Internal::Shell::Desktop::ViewManagerInterop::IClientWindowState>(
         (char *)a2 + 24,
         &v19);
  v9 = v8;
  if ( v8 < 0 )
  {
    v15 = (unsigned int)v8;
    v16 = 1191LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)v15,
      v17);
    goto LABEL_11;
  }
  v10.value = *((_QWORD *)this + 83);
  v11 = *(int (**)(ViewWrapperBase *__hidden, struct EventRegistrationToken))(*(_QWORD *)v19 + 72LL);
  if ( v11 == ViewWrapperBase::remove_ClientWindowReadyForPresentationChanged )
    v12 = ViewWrapperBase::remove_ClientWindowReadyForPresentationChanged(v19, v10);
  else
    v12 = ((__int64 (__fastcall *)(ViewWrapperBase *, __int64))v11)(v19, v10.value);
  v9 = v12;
  if ( v12 < 0 )
  {
    v15 = (unsigned int)v12;
    v16 = 1192LL;
    goto LABEL_18;
  }
  CCortanaExperienceManager::UpdateSuggestionsShowing(v4, 0);
  Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
    (char *)this + 56,
    v4);
  v9 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return v9;
}
