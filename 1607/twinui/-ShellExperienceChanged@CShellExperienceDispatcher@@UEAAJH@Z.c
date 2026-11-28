/*
 * XREFs of ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x1801181D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAPEAUIPropertySet@Collections@Foundation@7@@Z @ 0x1801175F8 (-_GetPropertySetForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Des.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180117868 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Deskto.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@567@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@7@@Z @ 0x180118670 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Desktop@Sh.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::ShellExperienceChanged(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  int ViewWrapper; // eax
  CShellExperienceDispatcher *v4; // rcx
  int PropertySetForView; // ebx
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v6; // rdi
  struct Windows::Foundation::Collections::IPropertySet *v7; // rbx
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct Windows::Foundation::Collections::IPropertySet *v13; // [rsp+50h] [rbp+8h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = 0LL;
  v2 = this - 18;
  ViewWrapper = CShellExperienceDispatcher::_GetViewWrapper(this - 18, a2, &v14);
  PropertySetForView = ViewWrapper;
  v6 = v14;
  if ( ViewWrapper < 0 )
  {
    v10 = (unsigned int)ViewWrapper;
    v11 = 807LL;
  }
  else
  {
    if ( !v14 )
      goto LABEL_10;
    v13 = 0LL;
    PropertySetForView = CShellExperienceDispatcher::_GetPropertySetForView(v4, v14, &v13);
    if ( PropertySetForView < 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v13);
    }
    else
    {
      v7 = v13;
      v8 = CShellExperienceDispatcher::_NotifyListener(v2, v6, 1LL);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x468,
          (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
          (const char *)(unsigned int)v8);
      if ( v7 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(struct Windows::Foundation::Collections::IPropertySet *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      PropertySetForView = 0;
    }
    if ( PropertySetForView >= 0 )
    {
LABEL_10:
      PropertySetForView = 0;
      goto LABEL_11;
    }
    v10 = (unsigned int)PropertySetForView;
    v11 = 814LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\twinui\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)v10);
LABEL_11:
  if ( v6 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)PropertySetForView;
}
