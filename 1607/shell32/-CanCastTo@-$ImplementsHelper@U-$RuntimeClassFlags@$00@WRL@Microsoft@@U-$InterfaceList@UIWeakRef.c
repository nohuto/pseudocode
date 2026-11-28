/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1800895E4
 * Callers:
 *     ?QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180032F90 (-QueryInterface@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VSettingsEnvironment@Environment@SystemSettings@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802594E0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VSettingsEnvironment@Environment@Sy_ea_1802594E0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@U?$IIterator@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C40D0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@U-$IIterator@PEAUHSTRING__@@@Collec_ea_1803C40D0.c)
 *     ??$CopyTo@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@@?$ComPtr@VCApplicationUsage@@@WRL@Microsoft@@QEBAJPEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803FBCA4 (--$CopyTo@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@@-$ComPtr@VCApplicationUsage@.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803FC310 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIApplicationUsage@ApplicationDefaults@Internal@.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180035984 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  void **v2; // r8
  __int64 v3; // r9
  const struct _GUID *v4; // r10

  if ( !InlineIsEqualGUID(a2, &GUID_00000038_0000_0000_c000_000000000046) )
    return Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v3 + 8), v4, v2);
  *v2 = (void *)v3;
  return 0LL;
}
