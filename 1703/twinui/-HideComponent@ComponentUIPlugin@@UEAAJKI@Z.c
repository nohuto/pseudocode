/*
 * XREFs of ?HideComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x180021480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C740 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CD20 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@Internal@Windows@@PEAUIViewWrapper@ViewManagerInterop@Shell@56@@Z @ 0x180020950 (-_TryHideComponent@ComponentUIPlugin@@AEAAJW4CRSComponentStateFlags@ViewEventHandlers@OneCore@In.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004B898 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::HideComponent(
        ComponentUIPlugin *this,
        __int64 hostProcessId,
        __int64 componentViewId)
{
  unsigned int v3; // esi
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rbx
  HRESULT v9; // eax
  HRESULT v10; // eax
  wil::ReportingKind v11; // edx
  bool v12; // cl
  unsigned __int64 v13; // r8
  HRESULT v14; // eax
  ComponentUIPlugin *v15; // rcx
  unsigned int v17; // edx
  unsigned int v18; // edx
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> viewAsIInspectable; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned __int8 isHostOwnerOfComponent; // [rsp+80h] [rbp+20h] BYREF
  Windows::Internal::OneCore::ViewEventHandlers::CRSComponentStateFlags flags; // [rsp+98h] [rbp+38h] BYREF

  v23 = -2LL;
  v3 = componentViewId;
  isHostOwnerOfComponent = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, unsigned __int8 *))(**(_QWORD **)&this->gap80 + 128LL))(
         *(_QWORD *)&this->gap80,
         hostProcessId,
         componentViewId,
         &isHostOwnerOfComponent);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xBEu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v5);
    return v6;
  }
  if ( !isHostOwnerOfComponent )
  {
    v6 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBFu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      -2147024891);
    return v6;
  }
  Microsoft::WRL::Wrappers::CriticalSection::Lock((Microsoft::WRL::Wrappers::CriticalSection *)&this->_rgPublish, &lock);
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Windows::Internal::OneCore::ViewEventHandlers::CRSComponentStateFlags *))(**(_QWORD **)&this->gap80 + 112LL))(
         *(_QWORD *)&this->gap80,
         v3,
         &flags);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC2u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v7);
    goto LABEL_13;
  }
  viewAsIInspectable.ptr_ = 0LL;
  v8 = *(_QWORD *)&this->gap80;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&viewAsIInspectable);
  v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, Microsoft::WRL::ComPtr<IInspectable> *))(*(_QWORD *)v8 + 88LL))(
         v8,
         v3,
         &viewAsIInspectable);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xC4u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v9);
    goto LABEL_12;
  }
  view.ptr_ = 0LL;
  v10 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
          &viewAsIInspectable,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> >)&view);
  v6 = v10;
  if ( v10 < 0 )
  {
    v17 = 198;
LABEL_25:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v17,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v10);
    goto LABEL_11;
  }
  flags &= ~1u;
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->gap80 + 120LL))(*(_QWORD *)&this->gap80, v3);
  v6 = v10;
  if ( v10 < 0 )
  {
    v17 = 200;
    goto LABEL_25;
  }
  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v12, v11, v13);
  viewForProperties.ptr_ = 0LL;
  v14 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          &view,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&viewForProperties);
  v6 = v14;
  if ( v14 < 0 )
  {
    v18 = 205;
LABEL_23:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
    goto LABEL_11;
  }
  v14 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_IsShowRequested", 0);
  v6 = v14;
  if ( v14 < 0 )
  {
    v18 = 206;
    goto LABEL_23;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
  v10 = ComponentUIPlugin::_TryHideComponent(v15, flags, view.ptr_);
  v6 = v10;
  if ( v10 < 0 )
  {
    v17 = 209;
    goto LABEL_25;
  }
  v6 = 0;
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
LABEL_12:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&viewAsIInspectable);
LABEL_13:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v6;
}
