/*
 * XREFs of ??$Make@VComponentUIHostedAppFrame@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VComponentUIHostedAppFrame@@@12@XZ @ 0x180365110
 * Callers:
 *     ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUIDXGIDevice1@@PEAPEAUIHostedApplicationFrameWindow@@@Z @ 0x180357470 (-Initialize@ComponentUIHostedActivationManager@@UEAAJPEAUIDCompositionDesktopDevice@@PEAUHWND__@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ComponentUIHostedAppFrame@@QEAA@XZ @ 0x180365394 (--0ComponentUIHostedAppFrame@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180366830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Ch_ea_180366830.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<ComponentUIHostedAppFrame> *__fastcall Microsoft::WRL::Details::Make<ComponentUIHostedAppFrame,>(
        Microsoft::WRL::ComPtr<ComponentUIHostedAppFrame> *result)
{
  ComponentUIHostedAppFrame *v2; // rax
  ComponentUIHostedAppFrame *v3; // rax
  ComponentUIHostedAppFrame *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (ComponentUIHostedAppFrame *)operator new(0xE8uLL, &std::nothrow);
  if ( v2 )
  {
    ComponentUIHostedAppFrame::ComponentUIHostedAppFrame(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IHostedApplicationBridgeWindow,IHostedApplicationFrameWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
