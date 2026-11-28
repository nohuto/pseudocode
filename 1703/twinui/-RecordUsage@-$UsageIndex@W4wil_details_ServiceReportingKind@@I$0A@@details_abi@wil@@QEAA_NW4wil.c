/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18004F188
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x18004D0E0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18003ABEC (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18004F3F0 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18004F944 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BB4B4 (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800C271C (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

char __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0> *this,
        wil_details_ServiceReportingKind index,
        unsigned int value,
        unsigned int a4)
{
  char v4; // di
  wil::details_abi::heap_buffer v7; // [rsp+30h] [rbp-20h] BYREF
  wil_details_ServiceReportingKind indexData; // [rsp+78h] [rbp+28h] BYREF
  unsigned int valueData; // [rsp+80h] [rbp+30h] BYREF

  valueData = value;
  indexData = index;
  v4 = 1;
  if ( !wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &indexData, 4uLL, &valueData, 4uLL, 1u) )
  {
    if ( this->m_buffer.buffer )
    {
      if ( this->m_allowGrowth )
        wil::details_abi::heap_buffer::ensure(&this->m_buffer, 0x28uLL);
    }
    else
    {
      memset(&v7, 0, sizeof(v7));
      if ( wil::details_abi::heap_buffer::ensure(&v7, 0x32uLL) )
      {
        wil::details_abi::RawUsageIndex::SetBuffer(this, v7.buffer, 0LL, v7.bufferAllocEnd - v7.buffer);
        wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(&this->m_buffer.allocation, &v7.allocation);
        this->m_allowGrowth = 1;
      }
      if ( v7.allocation._Myptr )
        DirectUI::HFree(v7.allocation._Myptr);
    }
    return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &indexData, 4uLL, &valueData, 4uLL, 1u);
  }
  return v4;
}
