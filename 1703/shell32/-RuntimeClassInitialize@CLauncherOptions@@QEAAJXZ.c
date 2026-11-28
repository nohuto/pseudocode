/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x180258770
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z @ 0x180258610 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x180255960 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILauncherUIOptions@System@Windows@@U?$InterfaceList@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIObjectWithWindowRect@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180258460 (-Release@-$RuntimeClass@U-$InterfaceList@UILauncherUIOptions@System@Windows@@U-$Int_ea_180258460.c)
 */

__int64 __fastcall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *this)
{
  CLauncherUIOptions *v2; // rbx
  CLauncherUIOptions *v3; // rax
  volatile int *v4; // rdx
  __int64 v5; // rcx

  v2 = 0LL;
  v3 = (CLauncherUIOptions *)operator new((DirectUI *)0x78, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v3 )
    v2 = CLauncherUIOptions::CLauncherUIOptions(v3);
  v5 = *((_QWORD *)this + 22);
  *((_QWORD *)this + 22) = v2;
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherUIOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
      v5,
      v4);
  return *((_QWORD *)this + 22) == 0LL ? 0x8007000E : 0;
}
