/*
 * XREFs of ?GetCommercialId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18008CD00
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B1390 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetCommercialId(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::EnterpriseData::GetCommercialId(a1 + 5448);
  return a2;
}
