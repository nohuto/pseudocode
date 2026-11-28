/*
 * XREFs of ?SetIsModalDialogEnabled@ComponentUIPlugin@@UEAAJKIE@Z @ 0x180020F50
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
__int64 __fastcall ComponentUIPlugin::SetIsModalDialogEnabled(
        ComponentUIPlugin *this,
        __int64 hostProcessId,
        __int64 componentViewId,
        unsigned __int8 isEnabled)
{
  unsigned int v5; // ebp
  HRESULT v7; // eax
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  unsigned int v11; // edi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  HRESULT v13; // eax
  __int64 v14; // r8
  INtUserViewWrapper *v15; // rcx
  unsigned int v17; // edx
  unsigned int v18; // edx
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+20h] [rbp-28h] BYREF
  __int64 v20; // [rsp+28h] [rbp-20h]
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+50h] [rbp+8h] BYREF

  v20 = -2LL;
  v5 = componentViewId;
  view.ptr_ = 0LL;
  v7 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
         (ComponentUIPlugin *)((char *)this - 88),
         hostProcessId,
         componentViewId,
         &view.ptr_);
  v11 = v7;
  ptr = view.ptr_;
  if ( v7 >= 0 )
  {
    wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v9, v8, v10);
    viewForProperties.ptr_ = 0LL;
    v13 = ptr->QueryInterface(ptr, &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f, (void **)&viewForProperties.ptr_);
    v11 = v13;
    if ( v13 < 0 )
    {
      v18 = 314;
    }
    else
    {
      v13 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_DialogsEnabled", isEnabled);
      v11 = v13;
      if ( v13 >= 0 )
      {
        v15 = viewForProperties.ptr_;
        if ( viewForProperties.ptr_ )
        {
          viewForProperties.ptr_ = 0LL;
          v15->Release(v15);
        }
        LOBYTE(v14) = isEnabled;
        v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)&this->gap80 + 160LL))(
               *(_QWORD *)&this->gap80,
               v5,
               v14);
        v11 = v7;
        if ( v7 >= 0 )
        {
          v11 = 0;
          goto LABEL_8;
        }
        v17 = 318;
        goto LABEL_16;
      }
      v18 = 315;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
    goto LABEL_8;
  }
  v17 = 309;
LABEL_16:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v17,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v7);
LABEL_8:
  if ( ptr )
    ptr->Release(ptr);
  return v11;
}
