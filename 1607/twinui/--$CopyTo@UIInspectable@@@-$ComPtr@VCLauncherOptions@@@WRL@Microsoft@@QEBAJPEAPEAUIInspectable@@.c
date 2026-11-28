/*
 * XREFs of ??$CopyTo@UIInspectable@@@?$ComPtr@VCLauncherOptions@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1802C5E58
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@@Z @ 0x1802C72B8 (--$MakeAndInitialize@VCLauncherOptions@@UIInspectable@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspec.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18009E780 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@U?$InterfaceList@UILauncherOptions@System@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UILauncherOptions2@System@Windows@@U?$InterfaceList@UILauncherOptions3@System@Windows@@U?$InterfaceList@UILauncherViewOptions@System@Windows@@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@U?$CloakedIid@UIServiceProvider@@@WRL@Microsoft@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1802CD64C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@U-$InterfaceL_ea_1802CD64C.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CLauncherOptions>::CopyTo<IInspectable>(__int64 a1, _QWORD *a2)
{
  const GUID *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r9
  int CanCastTo; // ebx
  _QWORD *v6; // r8

  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v2, v2) )
  {
    *v3 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions2,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherOptions3,Microsoft::WRL::Details::InterfaceList<Windows::System::ILauncherViewOptions,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IServiceProvider>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>>>>,0,0>::CanCastTo(v4);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
  }
  return (unsigned int)CanCastTo;
}
