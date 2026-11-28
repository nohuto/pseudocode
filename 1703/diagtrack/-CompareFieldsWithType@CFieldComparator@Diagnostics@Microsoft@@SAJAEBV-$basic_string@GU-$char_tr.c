/*
 * XREFs of ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@000W4_TDH_IN_TYPE@@W4ComparisonOperator@Filters@23@@Z @ 0x1801989D8
 * Callers:
 *     ?IsSatisfied@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x18013D810 (-IsSatisfied@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 *     ?IsSatisfied@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AW4Result@Filters@23@XZ @ 0x180141F30 (-IsSatisfied@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AW4Result@Filters@23@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x180198AC0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180198AC0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
        int a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6)
{
  const void *v11[4]; // [rsp+58h] [rbp-70h] BYREF
  const void *Src[4]; // [rsp+78h] [rbp-50h] BYREF

  std::wstring::wstring(Src, &pwsz);
  std::wstring::wstring(v11, &pwsz);
  LODWORD(a3) = Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType(
                  a1,
                  a2,
                  0,
                  (unsigned int)v11,
                  a3,
                  a4,
                  0,
                  (__int64)Src,
                  a5,
                  a6);
  std::wstring::_Tidy_deallocate_only((__int64)v11);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  return (unsigned int)a3;
}
