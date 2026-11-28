/*
 * XREFs of ?SetScreenBoundsComponent@ComponentUIPlugin@@UEAAJKIUtagRECT@@@Z @ 0x180021060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180020DF4 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::SetScreenBoundsComponent(
        ComponentUIPlugin *this,
        unsigned int hostProcessId,
        unsigned int componentViewId,
        tagRECT *bounds)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  unsigned int v11; // edx
  Windows::Internal::Shell::ViewManagerInterop::ViewBounds viewBounds; // [rsp+28h] [rbp-58h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::ViewBounds v13; // [rsp+50h] [rbp-30h] BYREF
  void *retaddr; // [rsp+98h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> component; // [rsp+A0h] [rbp+20h] BYREF

  component.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&component);
  v8 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
         (ComponentUIPlugin *)((char *)this - 88),
         hostProcessId,
         componentViewId,
         &component.ptr_);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 242;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v8);
    goto LABEL_4;
  }
  memset_0(&viewBounds, 0, sizeof(viewBounds));
  viewBounds.X = bounds->left;
  viewBounds.Y = bounds->top;
  viewBounds.width = bounds->right - viewBounds.X;
  viewBounds.height = bounds->bottom - viewBounds.Y;
  v13 = viewBounds;
  v8 = ((__int64 (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, Windows::Internal::Shell::ViewManagerInterop::ViewBounds *))component.ptr_->ChangeBounds)(
         component.ptr_,
         &v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    v11 = 248;
    goto LABEL_7;
  }
  v9 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&component);
  return v9;
}
