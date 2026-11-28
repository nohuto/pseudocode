/*
 * XREFs of wil::details::ScopeExitFn__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___::_ScopeExitFn__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___ @ 0x1801F6F54
 * Callers:
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$3 @ 0x1801F86BD (_DesktopAppXActivator--InnerActivate_--_1_--dtor$3.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B6FB0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@VFtmBase@WRL@M.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1801F8D44 (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___::_ScopeExitFn__lambda_7e1abe792e05e5c6aab6b6052eb9f70f___(
        __int64 a1)
{
  const wchar_t *StringRawBuffer; // rax
  DesktopAppXActivator *v3; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v4; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(*(_QWORD *)(a1 + 8) + 96LL), 0LL);
    DesktopAppXActivator::NotifyLicensingActivationFailure(v3, StringRawBuffer);
  }
  v4 = *(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)(a1 + 8);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
  }
}
