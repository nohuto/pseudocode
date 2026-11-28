/*
 * XREFs of ?RecordUsage@?$UsageIndex@W4ServiceReportingKind@details@wil@@I$0A@@details_abi@wil@@QEAA_NW4ServiceReportingKind@details@3@II@Z @ 0x1800D8CAC
 * Callers:
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1800D79E4 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ @ 0x1800D8658 (-RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18002CC40 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800D8110 (--4-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800D8EE4 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800D9348 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800D9A08 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

bool __fastcall wil::details_abi::UsageIndex<enum wil::details::ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        char a2,
        int a3)
{
  char v3; // di
  void *v6; // rdx
  void *v7[2]; // [rsp+30h] [rbp-20h] BYREF
  DirectUI *v8[2]; // [rsp+40h] [rbp-10h] BYREF
  char v9; // [rsp+68h] [rbp+18h] BYREF
  int v10; // [rsp+70h] [rbp+20h] BYREF

  v10 = a3;
  v9 = a2;
  v3 = 1;
  if ( !wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v9, 1uLL, &v10, 4uLL, 1u) )
  {
    if ( *((_QWORD *)this + 3) )
    {
      if ( *((_BYTE *)this + 58) )
        wil::details_abi::heap_buffer::ensure((wil::details_abi::RawUsageIndex *)((char *)this + 24), 0x25uLL);
    }
    else
    {
      *(_OWORD *)v7 = 0LL;
      *(_OWORD *)v8 = 0LL;
      if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v7, 0x2FuLL) )
      {
        wil::details_abi::RawUsageIndex::SetBuffer(this, v7[0], 0LL, (char *)v8[0] - (char *)v7[0]);
        wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((DirectUI **)this + 6, &v8[1]);
        *((_BYTE *)this + 58) = 1;
      }
      if ( v8[1] )
        DirectUI::HFree(v8[1], v6);
    }
    return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, &v9, 1uLL, &v10, 4uLL, 1u);
  }
  return v3;
}
