/*
 * XREFs of ?SetComponentPointerActivationPolicy@ComponentUIPlugin@@UEAAJKII@Z @ 0x180206D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180020DF4 (-_CheckHostAndGetComponentViewWrapper@ComponentUIPlugin@@AEAAJIIPEAPEAUIViewWrapper@ViewManagerI.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ComponentUIPlugin::SetComponentPointerActivationPolicy(
        ComponentUIPlugin *this,
        unsigned int hostProcessId,
        unsigned int componentViewId,
        unsigned int activationPolicy)
{
  unsigned int v8; // ebp
  HRESULT v9; // eax
  int v10; // ebx
  unsigned int v11; // edx
  __int64 v12; // rdx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> view; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0;
  view.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  v9 = ComponentUIPlugin::_CheckHostAndGetComponentViewWrapper(
         (ComponentUIPlugin *)((char *)this - 88),
         hostProcessId,
         componentViewId,
         &view.ptr_);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 360;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v9);
LABEL_10:
    v8 = v10;
    goto LABEL_11;
  }
  if ( activationPolicy )
  {
    v12 = 1LL;
    if ( activationPolicy != 1 )
    {
      v10 = -2147418113;
      goto LABEL_10;
    }
  }
  else
  {
    v12 = 0LL;
  }
  v9 = view.ptr_->put_PointerActivationPolicy(
         view.ptr_,
         (Windows::Internal::Shell::ViewManagerInterop::PointerActivationPolicy)v12);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 376;
    goto LABEL_8;
  }
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  return v8;
}
