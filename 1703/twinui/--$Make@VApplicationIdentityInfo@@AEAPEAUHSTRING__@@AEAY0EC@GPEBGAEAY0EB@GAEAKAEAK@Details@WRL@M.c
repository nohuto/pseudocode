/*
 * XREFs of ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GPEBGAEAY0EB@GAEAKAEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@G$$QEAPEBGAEAY0EB@GAEAK4@Z @ 0x1801F65F4
 * Callers:
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x1801F73B0 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B6FB0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@VFtmBase@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KK@Z @ 0x1801F6B7C (--0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KK@Z.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *__fastcall Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short const *,unsigned short (&)[65],unsigned long &,unsigned long &>(
        Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *result,
        HSTRING__ **arg1,
        wchar_t (*arg2)[66],
        const wchar_t **arg3,
        wchar_t (*arg4)[65],
        unsigned int *arg5,
        unsigned int *arg6)
{
  ApplicationIdentityInfo *v11; // rax
  ApplicationIdentityInfo *v12; // rax
  ApplicationIdentityInfo *v13; // rdi

  result->ptr_ = 0LL;
  v11 = (ApplicationIdentityInfo *)operator new(0x78uLL, &std::nothrow);
  if ( v11 )
  {
    ApplicationIdentityInfo::ApplicationIdentityInfo(
      v11,
      *arg1,
      (const wchar_t *)arg2,
      *arg3,
      (const wchar_t *)arg4,
      *arg5,
      *arg6);
    v13 = v12;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ILaunchTargetViewSizePreference,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)result->ptr_);
    result->ptr_ = v13;
  }
  return result;
}
