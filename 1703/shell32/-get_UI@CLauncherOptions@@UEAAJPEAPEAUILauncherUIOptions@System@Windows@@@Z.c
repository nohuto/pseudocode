/*
 * XREFs of ?get_UI@CLauncherOptions@@UEAAJPEAPEAUILauncherUIOptions@System@Windows@@@Z @ 0x18025B290
 * Callers:
 *     <none>
 * Callees:
 *     InlineIsEqualGUID @ 0x18004E79C (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@U?$CloakedIid@UILauncherUIOptionsInternal@Private@System@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIObjectWithWindowRect@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180256084 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 */

__int64 __fastcall CLauncherOptions::get_UI(CLauncherOptions *this, struct Windows::System::ILauncherUIOptions **a2)
{
  const GUID *v3; // rcx
  struct Windows::System::ILauncherUIOptions *v4; // r8
  const GUID *v5; // rcx
  const GUID *v6; // r9
  const GUID *v7; // rdx
  struct Windows::System::ILauncherUIOptions *v8; // r8
  int CanCastTo; // ebx

  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1b25da6e_8aa6_41e9_8251_4165f5985f49, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(struct Windows::System::ILauncherUIOptions *))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( InlineIsEqualGUID(v5, v6) )
  {
    *a2 = v8;
    CanCastTo = 0;
LABEL_6:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
    return (unsigned int)CanCastTo;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherUIOptionsInternal>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithWindowRect>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,1,0>::CanCastTo(
                (__int64)v8 + 8,
                v7);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}
