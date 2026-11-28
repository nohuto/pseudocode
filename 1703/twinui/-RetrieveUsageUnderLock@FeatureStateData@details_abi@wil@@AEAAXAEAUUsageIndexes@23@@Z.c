/*
 * XREFs of ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z @ 0x18003AA40
 * Callers:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180008804 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x18003AA88 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z @ 0x18004FA58 (-Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z.c)
 */

void __fastcall wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        wil::details_abi::UsageIndexes *usageToRecord)
{
  if ( this->m_usage.device.m_isDirty )
    wil::details_abi::RawUsageIndex::Swap(&usageToRecord->device, &this->m_usage.device);
  if ( this->m_usage.unique.m_isDirty )
    wil::details_abi::RawUsageIndex::Swap(&usageToRecord->unique, &this->m_usage.unique);
  if ( this->m_usage.error.m_isDirty )
    wil::details_abi::RawUsageIndex::Swap(&usageToRecord->error, &this->m_usage.error);
}
