/*
 * XREFs of ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAKAEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@GAEAY0IA@GAEAY0EB@GAEAK4@Z @ 0x1801D8B40
 * Callers:
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KK@Z @ 0x1801D9510 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KK@Z @ 0x1801D8DB4 (--0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11KK@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802ECA30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1802ECA30.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *__fastcall Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short (&)[128],unsigned short (&)[65],unsigned long &,unsigned long &>(
        Microsoft::WRL::ComPtr<ApplicationIdentityInfo> *result,
        HSTRING__ **<args_0>,
        wchar_t (*<args_1>)[66],
        wchar_t (*<args_2>)[128],
        wchar_t (*<args_3>)[65],
        unsigned int *<args_4>,
        unsigned int *<args_5>)
{
  ApplicationIdentityInfo *v11; // rax
  ApplicationIdentityInfo *v12; // rax
  ApplicationIdentityInfo *v13; // rdi

  result->ptr_ = 0LL;
  v11 = (ApplicationIdentityInfo *)operator new(0x90uLL, &std::nothrow);
  if ( v11 )
  {
    ApplicationIdentityInfo::ApplicationIdentityInfo(
      v11,
      *<args_0>,
      (const wchar_t *)<args_1>,
      (const wchar_t *)<args_2>,
      (const wchar_t *)<args_3>,
      *<args_4>,
      *<args_5>);
    v13 = v12;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationForwarderHelper<AllUpViewVirtualDesktopNotificationServiceProxy> > *)result->ptr_);
    result->ptr_ = v13;
  }
  return result;
}
