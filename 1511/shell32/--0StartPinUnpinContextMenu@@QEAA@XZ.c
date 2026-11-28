/*
 * XREFs of ??0StartPinUnpinContextMenu@@QEAA@XZ @ 0x180596D18
 * Callers:
 *     ??$MakeAndInitialize@VStartPinUnpinContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18059690C (--$MakeAndInitialize@VStartPinUnpinContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 *     ??$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnpinContextMenu@@@Z @ 0x1805969C4 (--$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnp.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIContextMenu@@UIShellExtInit@@UIPinToStartScreen@@VCWRLObjectWithSite@@VNil@Details@23@V8923@V8923@V8923@V8923@@WRL@Microsoft@@QEAA@XZ @ 0x180596C28 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIContextMenu@@UIShellExtInit@@UIPinTo.c)
 */

StartPinUnpinContextMenu *__fastcall StartPinUnpinContextMenu::StartPinUnpinContextMenu(StartPinUnpinContextMenu *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IShellExtInit,IPinToStartScreen,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu,IShellExtInit,IPinToStartScreen,CWRLObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)this);
  *(_QWORD *)this = &StartPinUnpinContextMenu::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 1) = &StartPinUnpinContextMenu::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellExtInit,Microsoft::WRL::Details::InterfaceList<IPinToStartScreen,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &StartPinUnpinContextMenu::`vftable'{for `IPinToStartScreen'};
  *((_QWORD *)this + 3) = &StartPinUnpinContextMenu::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return this;
}
