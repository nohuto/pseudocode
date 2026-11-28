/*
 * XREFs of ??$CopyTo@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@@?$ComPtr@VCApplicationUsage@@@WRL@Microsoft@@QEBAJPEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803FBCA4
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@AEAPEAUHSTRING__@@@Z @ 0x1803FBE24 (--$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800895E4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIWeakRef.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CApplicationUsage>::CopyTo<Windows::Internal::ApplicationDefaults::IApplicationUsage>(
        __int64 a1,
        _QWORD *a2)
{
  const GUID *v3; // rcx
  __int64 v4; // r8
  const GUID *v5; // rcx
  const GUID *v6; // r9
  const GUID *v7; // rdx
  __int64 v8; // r8
  int CanCastTo; // ebx

  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_05f688aa_7abd_4ee2_a8ab_c410422d3497, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *a2 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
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
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                v8 + 8,
                v7);
  if ( CanCastTo >= 0 )
    goto LABEL_6;
  return (unsigned int)CanCastTo;
}
