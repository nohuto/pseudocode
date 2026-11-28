/*
 * XREFs of ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x180269BE0
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f4ed5e8e63e206f23da5bbe1f0352756__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18026B850 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f4ed5e8e63e206f23da5bbe1f0352756__0__ea_18026B850.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY0BAA@G@Details@WRL@Microsoft@@YAJPEAPEAVCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAY0BAA@G1@Z @ 0x1802694A4 (--$MakeAndInitialize@VCWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@V12345@AEAY0BAA@GAEAY.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180269ABC (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ @ 0x1804359D0 (-Activate@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJXZ.c)
 */

__int64 __fastcall NotificationSLBubbleStateChangedCallback(CreativeFramework::Triggers::WnfContentIdPathData *data)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  Microsoft::WRL::ComPtr<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter> presenter; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  presenter.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)&presenter);
  v2 = Microsoft::WRL::Details::MakeAndInitialize<Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,Windows::Internal::UI::WindowsTip::CWindowsTipPresenter,unsigned short (&)[256],unsigned short (&)[256]>(
         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IAppLayoutInternal,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IAppLayoutBuilder,IAppLayout,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&presenter,
         (wchar_t (*)[256])data,
         (wchar_t (*)[256])data->path);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v4 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::Activate(presenter.ptr_);
    v3 = v4;
    if ( v4 == -2147319765 )
    {
      v3 = 0;
    }
    else if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1BAu,
        "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v4);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1B7u,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v2);
  }
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)&presenter);
  return v3;
}
