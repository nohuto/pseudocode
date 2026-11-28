/*
 * XREFs of ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180054B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180053DE4 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@6@@Z @ 0x1800540DC (-_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@She.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180055020 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::ShellExperienceChanged(CShellExperienceDispatcher *this, int viewId)
{
  CShellExperienceDispatcher *v2; // rsi
  int v3; // eax
  CShellExperienceDispatcher *v4; // rcx
  int PropertySetForView; // edi
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rbx
  Windows::Foundation::Collections::IPropertySet *v7; // rdi
  HRESULT v8; // eax
  HRESULT v10; // r9d
  unsigned int v11; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Windows::Foundation::Collections::IPropertySet *result; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+60h] [rbp+18h] BYREF

  viewWrapper.ptr_ = 0LL;
  v2 = (CShellExperienceDispatcher *)((char *)this - 144);
  v3 = CShellExperienceDispatcher::_GetViewWrapper(
         (CShellExperienceDispatcher *)((char *)this - 144),
         viewId,
         &viewWrapper.ptr_);
  PropertySetForView = v3;
  ptr = viewWrapper.ptr_;
  if ( v3 < 0 )
  {
    v10 = v3;
    v11 = 816;
  }
  else
  {
    if ( !viewWrapper.ptr_ )
      goto LABEL_10;
    result = 0LL;
    PropertySetForView = CShellExperienceDispatcher::_GetPropertySetForView(v4, viewWrapper.ptr_, &result);
    if ( PropertySetForView < 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result);
    }
    else
    {
      v7 = result;
      v8 = CShellExperienceDispatcher::_NotifyListener(v2, ptr, ShellExperienceViewState_PropertiesChanged, 0LL, result);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x498u,
          "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          v8);
      if ( v7 )
        v7->Release(v7);
      PropertySetForView = 0;
    }
    if ( PropertySetForView >= 0 )
    {
LABEL_10:
      PropertySetForView = 0;
      goto LABEL_11;
    }
    v10 = PropertySetForView;
    v11 = 823;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v11,
    "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    v10);
LABEL_11:
  if ( ptr )
    ptr->Release(ptr);
  return (unsigned int)PropertySetForView;
}
