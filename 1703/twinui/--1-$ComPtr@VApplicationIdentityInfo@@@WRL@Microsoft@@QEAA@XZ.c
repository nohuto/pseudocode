/*
 * XREFs of ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1801F6F0C
 * Callers:
 *     _Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_______ptr64_&___ptr64_unsigned_short_(&___ptr64)[66]_unsigned_short_const_____ptr64_unsigned_short_(&___ptr64)[65]_unsigned_long_&___ptr64_unsigned_long_&___ptr64__::_1_::dtor$0 @ 0x1801F66D7 (_Microsoft--WRL--Details--Make_ApplicationIdentityInfo_HSTRING_______ptr64_-___ptr64_unsigned_sh.c)
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$2 @ 0x1801F78A1 (_ApplicationIdentityInfo--Create_--_1_--dtor$2.c)
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$0 @ 0x1801F8699 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B6FB0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@VFtmBase@WRL@M.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(
        Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *this)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rax

  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
  }
}
