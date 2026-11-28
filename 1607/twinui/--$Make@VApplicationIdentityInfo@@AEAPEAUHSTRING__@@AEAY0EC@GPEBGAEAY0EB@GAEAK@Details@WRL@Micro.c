/*
 * XREFs of ??$Make@VApplicationIdentityInfo@@AEAPEAUHSTRING__@@AEAY0EC@GPEBGAEAY0EB@GAEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationIdentityInfo@@@12@AEAPEAUHSTRING__@@AEAY0EC@G$$QEAPEBGAEAY0EB@GAEAK@Z @ 0x1802FB0A4
 * Callers:
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@K_N@Z @ 0x1802FC1DC (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UITabletModeCoverWindow@@U?$InterfaceList@UITabletModeChrome@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180067790 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@VFtmBase@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11K@Z @ 0x1802FB7D8 (--0ApplicationIdentityInfo@@QEAA@PEAUHSTRING__@@PEBG11K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall Microsoft::WRL::Details::Make<ApplicationIdentityInfo,HSTRING__ * &,unsigned short (&)[66],unsigned short const *,unsigned short (&)[65],unsigned long &>(
        __int64 *a1,
        HSTRING *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 **a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  ApplicationIdentityInfo *v10; // rax
  volatile int *v11; // rdx
  ApplicationIdentityInfo *v12; // rdi

  *a1 = 0LL;
  v10 = (ApplicationIdentityInfo *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 )
  {
    v12 = ApplicationIdentityInfo::ApplicationIdentityInfo(v10, *a2, a3, *a4, a5, *a6);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ITabletModeCoverWindow,Microsoft::WRL::Details::InterfaceList<ITabletModeChrome,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v11);
    *a1 = (__int64)v12;
  }
  return a1;
}
