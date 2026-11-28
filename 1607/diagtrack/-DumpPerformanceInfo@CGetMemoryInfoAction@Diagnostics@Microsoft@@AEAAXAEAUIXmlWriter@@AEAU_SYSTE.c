/*
 * XREFs of ?DumpPerformanceInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTEM_PERFORMANCE_INFORMATION@@AEAU_PERFORMANCE_INFORMATION@@@Z @ 0x18011FBEC
 * Callers:
 *     ?Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180120EF0 (-Execute@CGetMemoryInfoAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x18011F648 (--$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x18011F89C (--$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x18011FA1C (--$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::DumpPerformanceInfo(
        Microsoft::Diagnostics::CGetMemoryInfoAction *this,
        struct IXmlWriter *a2,
        struct _SYSTEM_PERFORMANCE_INFORMATION *a3,
        struct _PERFORMANCE_INFORMATION *a4)
{
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rdx
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rdx
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rdx
  __int64 v58; // rdx
  __int64 v59; // rdx
  __int64 v60; // rdx
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rdx
  __int64 v64; // rdx
  __int64 v65; // rdx
  __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rdx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rdx
  __int64 v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rdx
  __int64 v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rdx
  __int64 v78; // rdx
  __int64 v79; // rdx
  __int64 v80; // rdx
  __int64 v81; // rdx
  __int64 v82; // rdx
  __int64 v83; // rdx
  __int64 v84; // rdx
  __int64 v85; // rdx
  __int64 v86; // rdx
  __int64 v87; // rdx
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rdx
  __int64 v91; // rdx
  __int64 v92; // rdx
  __int64 v93; // rdx
  __int64 v94; // rdx
  __int64 v95; // rdx
  __int64 v96; // rdx
  __int64 v97; // rdx
  __int64 v98; // rdx
  int v99; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
         a2,
         0LL,
         L"systemperformanceinfo",
         0LL);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      490LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v7);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a2, v8, (__int64)L"IdleProcessTime");
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a2, v9, (__int64)L"IoReadTransferCount");
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a2, v10, (__int64)L"IoWriteTransferCount");
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a2, v11, (__int64)L"IoOtherTransferCount");
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v12,
    (__int64)L"IoReadOperationCount",
    (__int64)&a3->IoReadOperationCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v13,
    (__int64)L"IoWriteOperationCount",
    (__int64)&a3->IoWriteOperationCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v14,
    (__int64)L"IoOtherOperationCount",
    (__int64)&a3->IoOtherOperationCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v15,
    (__int64)L"AvailablePages",
    (__int64)&a3->AvailablePages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v16,
    (__int64)L"CommittedPages",
    (__int64)&a3->CommittedPages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v17,
    (__int64)L"CommitLimit",
    (__int64)&a3->CommitLimit,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v18,
    (__int64)L"PeakCommitment",
    (__int64)&a3->PeakCommitment,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v19,
    (__int64)L"PageFaultCount",
    (__int64)&a3->PageFaultCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v20,
    (__int64)L"CopyOnWriteCount",
    (__int64)&a3->CopyOnWriteCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v21,
    (__int64)L"TransitionCount",
    (__int64)&a3->TransitionCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v22,
    (__int64)L"CacheTransitionCount",
    (__int64)&a3->CacheTransitionCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v23,
    (__int64)L"DemandZeroCount",
    (__int64)&a3->DemandZeroCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v24,
    (__int64)L"PageReadCount",
    (__int64)&a3->PageReadCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v25,
    (__int64)L"PageReadIoCount",
    (__int64)&a3->PageReadIoCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v26,
    (__int64)L"CacheReadCount",
    (__int64)&a3->CacheReadCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v27,
    (__int64)L"CacheIoCount",
    (__int64)&a3->CacheIoCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v28,
    (__int64)L"DirtyPagesWriteCount",
    (__int64)&a3->DirtyPagesWriteCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v29,
    (__int64)L"DirtyWriteIoCount",
    (__int64)&a3->DirtyWriteIoCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v30,
    (__int64)L"MappedPagesWriteCount",
    (__int64)&a3->MappedPagesWriteCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v31,
    (__int64)L"MappedWriteIoCount",
    (__int64)&a3->MappedWriteIoCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v32,
    (__int64)L"PagedPoolPages",
    (__int64)&a3->PagedPoolPages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v33,
    (__int64)L"NonPagedPoolPages",
    (__int64)&a3->NonPagedPoolPages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v34,
    (__int64)L"PagedPoolAllocs",
    (__int64)&a3->PagedPoolAllocs,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v35,
    (__int64)L"PagedPoolFrees",
    (__int64)&a3->PagedPoolFrees,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v36,
    (__int64)L"NonPagedPoolAllocs",
    (__int64)&a3->NonPagedPoolAllocs,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v37,
    (__int64)L"NonPagedPoolFrees",
    (__int64)&a3->NonPagedPoolFrees,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v38,
    (__int64)L"FreeSystemPtes",
    (__int64)&a3->FreeSystemPtes,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v39,
    (__int64)L"ResidentSystemCodePage",
    (__int64)&a3->ResidentSystemCodePage,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v40,
    (__int64)L"TotalSystemDriverPages",
    (__int64)&a3->TotalSystemDriverPages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v41,
    (__int64)L"TotalSystemCodePages",
    (__int64)&a3->TotalSystemCodePages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v42,
    (__int64)L"NonPagedPoolLookasideHits",
    (__int64)&a3->NonPagedPoolLookasideHits,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v43,
    (__int64)L"PagedPoolLookasideHits",
    (__int64)&a3->PagedPoolLookasideHits,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v44,
    (__int64)L"AvailablePagedPoolPages",
    (__int64)&a3->AvailablePagedPoolPages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v45,
    (__int64)L"ResidentSystemCachePage",
    (__int64)&a3->ResidentSystemCachePage,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v46,
    (__int64)L"ResidentPagedPoolPage",
    (__int64)&a3->ResidentPagedPoolPage,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v47,
    (__int64)L"ResidentSystemDriverPage",
    (__int64)&a3->ResidentSystemDriverPage,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v48,
    (__int64)L"CcFastReadNoWait",
    (__int64)&a3->CcFastReadNoWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v49,
    (__int64)L"CcFastReadWait",
    (__int64)&a3->CcFastReadWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v50,
    (__int64)L"CcFastReadResourceMiss",
    (__int64)&a3->CcFastReadResourceMiss,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v51,
    (__int64)L"CcFastReadNotPossible",
    (__int64)&a3->CcFastReadNotPossible,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v52,
    (__int64)L"CcFastMdlReadNoWait",
    (__int64)&a3->CcFastMdlReadNoWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v53,
    (__int64)L"CcFastMdlReadWait",
    (__int64)&a3->CcFastMdlReadWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v54,
    (__int64)L"CcFastMdlReadResourceMiss",
    (__int64)&a3->CcFastMdlReadResourceMiss,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v55,
    (__int64)L"CcFastMdlReadNotPossible",
    (__int64)&a3->CcFastMdlReadNotPossible,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v56,
    (__int64)L"CcMapDataNoWait",
    (__int64)&a3->CcMapDataNoWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v57,
    (__int64)L"CcMapDataWait",
    (__int64)&a3->CcMapDataWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v58,
    (__int64)L"CcMapDataNoWaitMiss",
    (__int64)&a3->CcMapDataNoWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v59,
    (__int64)L"CcMapDataWaitMiss",
    (__int64)&a3->CcMapDataWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v60,
    (__int64)L"CcPinMappedDataCount",
    (__int64)&a3->CcPinMappedDataCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v61,
    (__int64)L"CcPinReadNoWait",
    (__int64)&a3->CcPinReadNoWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v62,
    (__int64)L"CcPinReadWait",
    (__int64)&a3->CcPinReadWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v63,
    (__int64)L"CcPinReadNoWaitMiss",
    (__int64)&a3->CcPinReadNoWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v64,
    (__int64)L"CcPinReadWaitMiss",
    (__int64)&a3->CcPinReadWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v65,
    (__int64)L"CcCopyReadNoWait",
    (__int64)&a3->CcCopyReadNoWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v66,
    (__int64)L"CcCopyReadWait",
    (__int64)&a3->CcCopyReadWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v67,
    (__int64)L"CcCopyReadNoWaitMiss",
    (__int64)&a3->CcCopyReadNoWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v68,
    (__int64)L"CcCopyReadWaitMiss",
    (__int64)&a3->CcCopyReadWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v69,
    (__int64)L"CcMdlReadNoWait",
    (__int64)&a3->CcMdlReadNoWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v70,
    (__int64)L"CcMdlReadWait",
    (__int64)&a3->CcMdlReadWait,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v71,
    (__int64)L"CcMdlReadNoWaitMiss",
    (__int64)&a3->CcMdlReadNoWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v72,
    (__int64)L"CcMdlReadWaitMiss",
    (__int64)&a3->CcMdlReadWaitMiss,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v73,
    (__int64)L"CcReadAheadIos",
    (__int64)&a3->CcReadAheadIos,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v74,
    (__int64)L"CcLazyWriteIos",
    (__int64)&a3->CcLazyWriteIos,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v75,
    (__int64)L"CcLazyWritePages",
    (__int64)&a3->CcLazyWritePages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v76,
    (__int64)L"CcDataFlushes",
    (__int64)&a3->CcDataFlushes,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v77,
    (__int64)L"CcDataPages",
    (__int64)&a3->CcDataPages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v78,
    (__int64)L"ContextSwitches",
    (__int64)&a3->ContextSwitches,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v79,
    (__int64)L"FirstLevelTbFills",
    (__int64)&a3->FirstLevelTbFills,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v80,
    (__int64)L"SecondLevelTbFills",
    (__int64)&a3->SecondLevelTbFills,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v81,
    (__int64)L"SystemCalls",
    (__int64)&a3->SystemCalls,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v82,
    (__int64)L"CcTotalDirtyPages",
    (__int64 *)&a3->CcTotalDirtyPages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v83,
    (__int64)L"CcDirtyPageThreshold",
    (__int64 *)&a3->CcDirtyPageThreshold,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a2, v84, (__int64)L"ResidentAvailablePages");
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v85,
    (__int64)L"SharedCommittedPages",
    (__int64 *)&a3->SharedCommittedPages,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v86,
    (__int64)L"CommitTotal",
    (__int64 *)&a4->CommitTotal,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v87,
    (__int64)L"CommitLimit",
    (__int64 *)&a4->CommitLimit,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v88,
    (__int64)L"CommitPeak",
    (__int64 *)&a4->CommitPeak,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v89,
    (__int64)L"PhysicalTotal",
    (__int64 *)&a4->PhysicalTotal,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v90,
    (__int64)L"PhysicalAvailable",
    (__int64 *)&a4->PhysicalAvailable,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v91,
    (__int64)L"SystemCache",
    (__int64 *)&a4->SystemCache,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v92,
    (__int64)L"KernelTotal",
    (__int64 *)&a4->KernelTotal,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v93,
    (__int64)L"KernelPaged",
    (__int64 *)&a4->KernelPaged,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v94,
    (__int64)L"KernelNonpaged",
    (__int64 *)&a4->KernelNonpaged,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v95,
    (__int64)L"PageSize",
    (__int64 *)&a4->PageSize,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v96,
    (__int64)L"HandleCount",
    (__int64)&a4->HandleCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v97,
    (__int64)L"ProcessCount",
    (__int64)&a4->ProcessCount,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v98,
    (__int64)L"ThreadCount",
    (__int64)&a4->ThreadCount,
    0);
  v99 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
  if ( v99 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      585LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v99);
    __debugbreak();
  }
}
