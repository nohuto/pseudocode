/*
 * XREFs of ??$Make@VCLauncherUIOptions@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLauncherUIOptions@@@12@XZ @ 0x18019D2C8
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x1801AB22C (-RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1801A08F0 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILauncherUIOptions@System@Windows@@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIObjectWithWindowRect@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AA260 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILau_ea_1801AA260.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::WRL::ComPtr<CLauncherUIOptions> *__fastcall Microsoft::WRL::Details::Make<CLauncherUIOptions,>(
        Microsoft::WRL::ComPtr<CLauncherUIOptions> *result)
{
  CLauncherUIOptions *v2; // rax
  CLauncherUIOptions *v3; // rax
  CLauncherUIOptions *v4; // rdi

  result->ptr_ = 0LL;
  v2 = (CLauncherUIOptions *)operator new(0x88uLL, &std::nothrow);
  if ( v2 )
  {
    CLauncherUIOptions::CLauncherUIOptions(v2);
    v4 = v3;
    if ( result->ptr_ )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::System::ILauncherUIOptions,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::FtmBase>::Release(result->ptr_);
    result->ptr_ = v4;
  }
  return result;
}
