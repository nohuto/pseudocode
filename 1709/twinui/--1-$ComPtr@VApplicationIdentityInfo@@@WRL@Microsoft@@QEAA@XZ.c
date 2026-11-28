/*
 * XREFs of ??1?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x1801D90CC
 * Callers:
 *     _Microsoft::WRL::Details::Make_ApplicationIdentityInfo_HSTRING_______ptr64_&___ptr64_unsigned_short_(&___ptr64)[66]_unsigned_short_(&___ptr64)[128]_unsigned_short_(&___ptr64)[65]_unsigned_long_&___ptr64_unsigned_long_&___ptr64__::_1_::dtor$0 @ 0x1801D8C19 (_Microsoft--WRL--Details--Make_ApplicationIdentityInfo_HSTRING_______ptr64_-___ptr64_unsigned_sh.c)
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$1 @ 0x1801D97FF (_ApplicationIdentityInfo--Create_--_1_--dtor$1.c)
 *     _DesktopAppXActivator::InnerActivate_::_1_::dtor$0 @ 0x1801DA707 (_DesktopAppXActivator--InnerActivate_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802ECA30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1802ECA30.c)
 */

void __fastcall Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::~ComPtr<ApplicationIdentityInfo>(
        Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *this)
{
  ApplicationIdentityInfo *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> > *)ptr);
  }
}
