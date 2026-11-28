/*
 * XREFs of ?TriggerProcessRule@Triggers@CreativeFramework@@YAJAEBU_GUID@@W4RuleType@12@@Z @ 0x1801B2C04
 * Callers:
 *     ?Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800160D0 (-Execute@SoftLandingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ?Attach@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXPEAG@Z @ 0x180019AD4 (-Attach@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXPEAG@Z.c)
 *     ?TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180019B0C (-TrimEnd@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x180019B78 (-TrimStart@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801B2AB0 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801B2B90 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_WindowsTips@@@wil@@CAX_NW4ReportingK.c)
 *     ?ToLower@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ @ 0x1801B2BE8 (-ToLower@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ.c)
 */

__int64 __fastcall CreativeFramework::Triggers::TriggerProcessRule(const GUID *a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-29h] BYREF
  __int64 v7; // [rsp+38h] [rbp-21h]
  __int64 v8; // [rsp+40h] [rbp-19h]
  OLECHAR sz[40]; // [rsp+50h] [rbp-9h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_WindowsTips>::ReportUsageToService((__int64)a1, a2, a3);
  memset(sz, 0, sizeof(sz));
  if ( StringFromGUID2(a1, sz, 40) <= 0 )
    return 2147942487LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Attach((__int64)&v6, (__int64)sz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ToLower();
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimStart((__int64)&v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimEnd(&v6);
  v6 = 0LL;
  v8 = 0LL;
  v7 = 0LL;
  v4 = RtlPublishWnfStateData(WNF_SHEL_SOFTLANDING_RULE_TRIGGERED, 0LL, sz, 0x50u, 0LL) | 0x10000000;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>();
  return v4;
}
