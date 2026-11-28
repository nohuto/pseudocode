/*
 * XREFs of ?GetCommercialId@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007AD2C
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@AEAVCRingBufferEventStore@23@@Z @ 0x1800485C0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     ?GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007D260 (-GetCommercialId@EnterpriseData@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits@G@s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetCommercialId(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::EnterpriseData::GetCommercialId(a1 + 5416, a2);
  return a2;
}
