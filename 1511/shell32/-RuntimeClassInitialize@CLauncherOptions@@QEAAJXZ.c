/*
 * XREFs of ?RuntimeClassInitialize@CLauncherOptions@@QEAAJXZ @ 0x1802A323C
 * Callers:
 *     ?RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z @ 0x1802A30D4 (-RuntimeClassInitialize@CLauncherOptions@@QEAAJUPoint@Foundation@Windows@@AEBUtagRECT@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIOptions@@QEAA@XZ @ 0x1802A0338 (--0CLauncherUIOptions@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILauncherUIOptions@System@Windows@@U?$InterfaceList@U?$CloakedIid@UIObjectWithWindowRect@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802A2EF0 (-Release@-$RuntimeClass@U-$InterfaceList@UILauncherUIOptions@System@Windows@@U-$Int_ea_1802A2EF0.c)
 */

__int64 __fastcall CLauncherOptions::RuntimeClassInitialize(CLauncherOptions *this)
{
  CLauncherUIOptions *v2; // rbx
  CLauncherUIOptions *v3; // rax
  volatile signed __int64 *v4; // rcx

  v2 = 0LL;
  v3 = (CLauncherUIOptions *)operator new((DirectUI *)0x68, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
    v2 = CLauncherUIOptions::CLauncherUIOptions(v3);
  v4 = (volatile signed __int64 *)*((_QWORD *)this + 19);
  *((_QWORD *)this + 19) = v2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherUIOptions,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  return *((_QWORD *)this + 19) == 0LL ? 0x8007000E : 0;
}
