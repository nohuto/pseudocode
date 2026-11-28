/*
 * XREFs of ?ShowComponent@ComponentUIPlugin@@UEAAJKI@Z @ 0x1800212B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C740 (--$As@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIInspectable@@@WRL@Mic.c)
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CD20 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z @ 0x180020930 (-_IsHostProcessOwnerOfComponent@ComponentUIPlugin@@AEAAJKIPEAE@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004B898 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::ShowComponent(
        ComponentUIPlugin *this,
        __int64 hostProcessId,
        __int64 componentViewId)
{
  unsigned int v3; // esi
  HRESULT IsHostProcessOwnerOfComponent; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rbx
  HRESULT v9; // eax
  int v10; // eax
  int v11; // eax
  wil::ReportingKind v12; // edx
  bool v13; // cl
  unsigned __int64 v14; // r8
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v18; // r9d
  unsigned int v19; // edx
  unsigned int v20; // edx
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> viewAsIInspectable; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+38h] [rbp-18h] BYREF
  __int64 v25; // [rsp+40h] [rbp-10h]
  void *retaddr; // [rsp+68h] [rbp+18h]
  unsigned __int8 isHostOwnerOfComponent; // [rsp+70h] [rbp+20h] BYREF
  Windows::Internal::OneCore::ViewEventHandlers::CRSComponentStateFlags flags; // [rsp+88h] [rbp+38h] BYREF

  v25 = -2LL;
  v3 = componentViewId;
  isHostOwnerOfComponent = 0;
  IsHostProcessOwnerOfComponent = ComponentUIPlugin::_IsHostProcessOwnerOfComponent(
                                    (ComponentUIPlugin *)((char *)this - 88),
                                    hostProcessId,
                                    componentViewId,
                                    &isHostOwnerOfComponent);
  v6 = IsHostProcessOwnerOfComponent;
  if ( IsHostProcessOwnerOfComponent < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA3u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      IsHostProcessOwnerOfComponent);
    return v6;
  }
  if ( !isHostOwnerOfComponent )
  {
    v6 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xA4u,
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
      0xA7u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v7);
    goto LABEL_16;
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
      0xA9u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v9);
    goto LABEL_15;
  }
  view.ptr_ = 0LL;
  v10 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
          &viewAsIInspectable,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> >)&view);
  v6 = v10;
  if ( v10 < 0 )
  {
    v18 = v10;
    v19 = 171;
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v19,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v18);
    goto LABEL_14;
  }
  flags |= 1u;
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)&this->gap80 + 120LL))(*(_QWORD *)&this->gap80, v3);
  v6 = v11;
  if ( v11 < 0 )
  {
    v18 = v11;
    v19 = 173;
    goto LABEL_29;
  }
  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v13, v12, v14);
  viewForProperties.ptr_ = 0LL;
  v15 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
          &view,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&viewForProperties);
  v6 = v15;
  if ( v15 < 0 )
  {
    v20 = 178;
LABEL_27:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
    goto LABEL_14;
  }
  v15 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_IsShowRequested", 1u);
  v6 = v15;
  if ( v15 < 0 )
  {
    v20 = 179;
    goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
  if ( (flags & 1) != 0 )
  {
    v16 = view.ptr_->Navigate(view.ptr_, NavigationLevel_Visible);
    v6 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x2EBu,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v16);
  }
  else
  {
    v6 = 0;
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    v18 = v6;
    v19 = 182;
    goto LABEL_29;
  }
  v6 = 0;
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
LABEL_15:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&viewAsIInspectable);
LABEL_16:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
  return v6;
}
