/*
 * XREFs of ?SetComponentViewStateToSuspendable@ComponentUIPlugin@@UEAAJKIE@Z @ 0x180021150
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180020DF4 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004B898 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::SetComponentViewStateToSuspendable(
        ComponentUIPlugin *this,
        __int64 hostProcessId,
        __int64 componentViewId,
        unsigned __int8 isSuspendable)
{
  HRESULT v5; // eax
  wil::ReportingKind v6; // edx
  bool v7; // cl
  unsigned __int64 v8; // r8
  unsigned int v9; // edi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  HRESULT v11; // eax
  INtUserViewWrapper *v12; // rcx
  HRESULT (__fastcall *Navigate)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, Windows::Internal::Shell::ViewManagerInterop::NavigationLevel); // rax
  unsigned int v15; // edx
  unsigned int v16; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+20h] [rbp-18h] BYREF
  __int64 v18; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+40h] [rbp+8h] BYREF

  v18 = -2LL;
  view.ptr_ = 0LL;
  v5 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
         (ComponentUIPlugin *)((char *)this - 88),
         hostProcessId,
         componentViewId,
         &view.ptr_);
  v9 = v5;
  ptr = view.ptr_;
  if ( v5 < 0 )
  {
    v15 = 255;
LABEL_14:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v15,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v5);
    goto LABEL_10;
  }
  wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v7, v6, v8);
  viewForProperties.ptr_ = 0LL;
  v11 = ptr->QueryInterface(ptr, &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f, (void **)&viewForProperties.ptr_);
  v9 = v11;
  if ( v11 < 0 )
  {
    v16 = 260;
  }
  else
  {
    v11 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_IsSuspendable", isSuspendable);
    v9 = v11;
    if ( v11 < 0 )
    {
      v16 = 262;
    }
    else
    {
      v11 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_IsShowRequested", 0);
      v9 = v11;
      if ( v11 >= 0 )
      {
        v12 = viewForProperties.ptr_;
        if ( viewForProperties.ptr_ )
        {
          viewForProperties.ptr_ = 0LL;
          v12->Release(v12);
        }
        Navigate = ptr->Navigate;
        if ( isSuspendable )
        {
          v5 = Navigate(ptr, NavigationLevel_Inactive);
          v9 = v5;
          if ( v5 >= 0 )
          {
LABEL_9:
            v9 = 0;
            goto LABEL_10;
          }
          v15 = 273;
        }
        else
        {
          v5 = Navigate(ptr, NavigationLevel_Obscured);
          v9 = v5;
          if ( v5 >= 0 )
            goto LABEL_9;
          v15 = 277;
        }
        goto LABEL_14;
      }
      v16 = 268;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v16,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
LABEL_10:
  if ( ptr )
    ptr->Release(ptr);
  return v9;
}
