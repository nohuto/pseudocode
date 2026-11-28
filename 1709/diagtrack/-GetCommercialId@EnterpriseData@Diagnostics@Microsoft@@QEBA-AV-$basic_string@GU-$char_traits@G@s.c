/*
 * XREFs of ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000ADE0
 * Callers:
 *     ?GetCommercialId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180008334 (-GetCommercialId@AsimovSharedPartAState@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_tr.c)
 *     ?CheckForUpdatedVortexRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N1@Z @ 0x180054BCC (-CheckForUpdatedVortexRegion@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAX_NAEA_N1@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Get@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180093988 (-Get@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EnterpriseData::GetCommercialId(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int64 v8[4]; // [rsp+38h] [rbp-30h] BYREF

  Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1, a2, a3);
  if ( !*(_QWORD *)(a2 + 16) )
  {
    v6 = Microsoft::Diagnostics::DynamicConfig<std::wstring>::Get(a1 + 320, v8, v5);
    std::wstring::operator=((_OWORD *)a2, v6);
    std::wstring::~wstring(v8);
  }
  return a2;
}
