/*
 * XREFs of ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x180188F30
 * Callers:
 *     ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1801A09EC (-RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x1801A0C24 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18003ABEC (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18004F3F0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18004F944 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BB4B4 (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

char __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *indexData,
        size_t indexSize,
        void *valueData,
        size_t valueSize,
        unsigned int addend)
{
  unsigned __int64 v11; // rdx
  wil::details_abi::heap_buffer heapBuffer; // [rsp+30h] [rbp-38h] BYREF

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, indexData, indexSize, valueData, valueSize, addend) )
    return 1;
  v11 = indexSize + valueSize + 32;
  if ( this->m_buffer.buffer )
  {
    if ( this->m_allowGrowth )
      wil::details_abi::heap_buffer::ensure(&this->m_buffer, v11);
  }
  else
  {
    memset(&heapBuffer, 0, sizeof(heapBuffer));
    if ( wil::details_abi::heap_buffer::ensure(&heapBuffer, v11 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        this,
        heapBuffer.buffer,
        0LL,
        heapBuffer.bufferAllocEnd - heapBuffer.buffer);
      wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(&this->m_buffer.allocation, &heapBuffer.allocation);
      this->m_allowGrowth = 1;
    }
    if ( heapBuffer.allocation._Myptr )
      DirectUI::HFree(heapBuffer.allocation._Myptr);
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, indexData, indexSize, valueData, valueSize, addend);
}
