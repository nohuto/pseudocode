/*
 * XREFs of ??0CPinToStartScreen@@QEAA@XZ @ 0x180596CB8
 * Callers:
 *     ??$MakeAndInitialize@VCPinToStartScreen@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinToStartScreen@@@Z @ 0x180596878 (--$MakeAndInitialize@VCPinToStartScreen@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinToStartScreen@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIContextMenu@@UIShellExtInit@@UIPinToStartScreen@@VCWRLObjectWithSite@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@QEAA@XZ @ 0x180596C28 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIContextMenu@@UIShellExtInit@@UIPinTo.c)
 */

CPinToStartScreen *__fastcall CPinToStartScreen::CPinToStartScreen(CPinToStartScreen *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IShellExtInit,IPinToStartScreen,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IShellExtInit,IPinToStartScreen,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &CPinToStartScreen::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &CPinToStartScreen::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellExtInit,Microsoft::WRL::Details::InterfaceList<IPinToStartScreen,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &CPinToStartScreen::`vftable'{for `IPinToStartScreen'};
  *((_QWORD *)this + 3) = &StartPinUnpinContextMenu::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  return this;
}
