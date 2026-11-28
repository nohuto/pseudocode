/*
 * XREFs of ??$Construct@UIAppInfo@DataModel@SystemSettings@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIAppInfo@DataModel@SystemSettings@@PEAU234@@Z @ 0x1802BC700
 * Callers:
 *     ??$?0PEAUIAppFilterCallback@DataModel@SystemSettings@@@?$AutoValue@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@@XWinRT@@QEAA@AEBQEAUIAppFilterCallback@DataModel@SystemSettings@@PEAJ@Z @ 0x1802BC4A4 (--$-0PEAUIAppFilterCallback@DataModel@SystemSettings@@@-$AutoValue@PEAUIAppFilterCallback@DataMo.c)
 *     ?GetAt@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIPackageInfo@DataModel@SystemSettings@@@Z @ 0x1802C0600 (-GetAt@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIPack.c)
 *     ?GetMany@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@PEAI@Z @ 0x1802C26A0 (-GetMany@-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@P.c)
 *     ?IndexOf@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUIPackageInfo@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x1802C3CF0 (-IndexOf@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIPa.c)
 *     ?ReplaceAll@?$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppFilterCallback@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppFilterCallback@DataModel@SystemSettings@@@Z @ 0x1802C5AA0 (-ReplaceAll@-$Vector@PEAUIAppFilterCallback@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?ReplaceAll@?$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIAppInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIAppInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIAppInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIAppInfo@DataModel@SystemSettings@@@Z @ 0x1802C5C00 (-ReplaceAll@-$Vector@PEAUIAppInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIApp.c)
 *     ?ReplaceAll@?$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUIPackageInfo@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@U?$DefaultVectorOptions@PEAUIPackageInfo@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIPackageInfo@DataModel@SystemSettings@@@Z @ 0x1802C5D60 (-ReplaceAll@-$Vector@PEAUIPackageInfo@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAU.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XWinRT::InterfaceLifetimeTraits::Construct<SystemSettings::DataModel::IAppInfo>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return 0LL;
}
