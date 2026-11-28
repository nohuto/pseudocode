/*
 * XREFs of ?DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18017D364
 * Callers:
 *     ?Execute@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x1800801E0 (-Execute@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800472E8 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ??$WriteInfoElement@J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x18017C2B0 (--$WriteInfoElement@J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z.c)
 *     ??$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x18017C424 (--$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoElement@PEBG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z @ 0x18017C5E8 (--$WriteInfoElement@PEBG@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBQEBG_N@Z.c)
 *     ??$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x18017C668 (--$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x18017C800 (--$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 *     ?DumpThreadInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x18017DA14 (-DumpThreadInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_.c)
 *     ?GetPathlessProcessName@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x18017DC98 (-GetPathlessProcessName@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@CA-AV-$basic_string@GU-$c.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CGetMemoryInfoActionDef::DumpProcessInfo(
        Microsoft::Diagnostics::CGetMemoryInfoActionDef *this,
        struct IXmlWriter *a2,
        struct _SYSTEM_PROCESS_INFORMATION *a3,
        unsigned int a4)
{
  unsigned __int64 v4; // r12
  ULONG *p_NumberOfThreads; // r14
  char *v9; // r15
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  _WORD *v13; // rax
  __int64 v14; // rdx
  int v15; // eax
  int v16; // eax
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
  int v56; // eax
  int v57; // eax
  ULONG i; // esi
  int v59; // eax
  int v60; // eax
  _WORD *v61[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v62[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v61[1] = (_WORD *)-2LL;
  v4 = a4;
  Microsoft::Diagnostics::CGetMemoryInfoActionDef::GetPathlessProcessName(v62, a3);
  p_NumberOfThreads = &a3->NumberOfThreads;
  v9 = (char *)a3->Threads + 136 * a3->NumberOfThreads;
  if ( (!*((_QWORD *)this + 11) || (_DWORD)v4 && a3->UniqueProcessId == (HANDLE)v4)
    && (!*((_QWORD *)this + 15) || std::wstring::find(v62, (_QWORD *)this + 13, 0) != -1) )
  {
    v10 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
            a2,
            0LL,
            L"process",
            0LL);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        308LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v10);
      __debugbreak();
    }
    v11 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
            a2,
            0LL,
            L"identifyinginfo",
            0LL);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        312LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v11);
      __debugbreak();
    }
    v13 = v62;
    if ( v62[3] >= 8uLL )
      v13 = (_WORD *)v62[0];
    v61[0] = v13;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short const *>(
      (__int64)a2,
      v12,
      (__int64)L"ImageName",
      v61);
    if ( *((_DWORD *)v9 + 14) )
    {
      v61[0] = &v9[*((unsigned int *)v9 + 14)];
      Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned short const *>(
        (__int64)a2,
        v14,
        (__int64)L"PackageFullName",
        v61);
    }
    v15 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        323LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v15);
      __debugbreak();
    }
    v16 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
            a2,
            0LL,
            L"performanceinfo",
            0LL);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        328LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v16);
      __debugbreak();
    }
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v17,
      (__int64)L"NumberOfThreads",
      (__int64)&a3->NumberOfThreads,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v18,
      (__int64)L"WorkingSetPrivateSize",
      (__int64 *)&a3->WorkingSetPrivateSize);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v19,
      (__int64)L"HardFaultCount",
      (__int64)&a3->HardFaultCount,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v20,
      (__int64)L"NumberOfThreadsHighWatermark",
      (__int64)&a3->NumberOfThreadsHighWatermark,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v21,
      (__int64)L"CycleTime",
      (__int64)&a3->CycleTime,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v22,
      (__int64)L"CreateTime",
      (__int64 *)&a3->CreateTime);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v23,
      (__int64)L"UserTime",
      (__int64 *)&a3->UserTime);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v24,
      (__int64)L"KernelTime",
      (__int64 *)&a3->KernelTime);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<long>(
      (__int64)a2,
      v25,
      (__int64)L"BasePriority",
      (unsigned int *)&a3->BasePriority);
    v61[0] = (_WORD *)a3->UniqueProcessId;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v26,
      (__int64)L"UniqueProcessId",
      (__int64)v61,
      0);
    v61[0] = (_WORD *)a3->InheritedFromUniqueProcessId;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v27,
      (__int64)L"InheritedFromUniqueProcessId",
      (__int64)v61,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v28,
      (__int64)L"HandleCount",
      (__int64)&a3->HandleCount,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v29,
      (__int64)L"SessionId",
      (__int64)&a3->SessionId,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v30,
      (__int64)L"UniqueProcessKey",
      (__int64)&a3->UniqueProcessKey,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v31,
      (__int64)L"PeakVirtualSize",
      (__int64)&a3->PeakVirtualSize,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v32,
      (__int64)L"VirtualSize",
      (__int64)&a3->VirtualSize,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v33,
      (__int64)L"PageFaultCount",
      (__int64)&a3->PageFaultCount,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v34,
      (__int64)L"PeakWorkingSetSize",
      (__int64)&a3->PeakWorkingSetSize,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v35,
      (__int64)L"WorkingSetSize",
      (__int64)&a3->WorkingSetSize,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v36,
      (__int64)L"QuotaPeakPagedPoolUsage",
      (__int64)&a3->QuotaPeakPagedPoolUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v37,
      (__int64)L"QuotaPagedPoolUsage",
      (__int64)&a3->QuotaPagedPoolUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v38,
      (__int64)L"QuotaPeakNonPagedPoolUsage",
      (__int64)&a3->QuotaPeakNonPagedPoolUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v39,
      (__int64)L"QuotaNonPagedPoolUsage",
      (__int64)&a3->QuotaNonPagedPoolUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v40,
      (__int64)L"PagefileUsage",
      (__int64)&a3->PagefileUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v41,
      (__int64)L"PeakPagefileUsage",
      (__int64)&a3->PeakPagefileUsage,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v42,
      (__int64)L"PrivatePageCount",
      (__int64)&a3->PrivatePageCount,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v43,
      (__int64)L"ReadOperationCount",
      (__int64 *)&a3->ReadOperationCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v44,
      (__int64)L"WriteOperationCount",
      (__int64 *)&a3->WriteOperationCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v45,
      (__int64)L"OtherOperationCount",
      (__int64 *)&a3->OtherOperationCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v46,
      (__int64)L"ReadTransferCount",
      (__int64 *)&a3->ReadTransferCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v47,
      (__int64)L"WriteTransferCount",
      (__int64 *)&a3->WriteTransferCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
      (__int64)a2,
      v48,
      (__int64)L"OtherTransferCount",
      (__int64 *)&a3->OtherTransferCount);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v49,
      (__int64)L"DiskCounters.BytesRead",
      (__int64)v9,
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v50,
      (__int64)L"DiskCounters.BytesWritten",
      (__int64)(v9 + 8),
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v51,
      (__int64)L"DiskCounters.FlushOperationCount",
      (__int64)(v9 + 32),
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v52,
      (__int64)L"DiskCounters.ReadOperationCount",
      (__int64)(v9 + 16),
      0);
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
      (__int64)a2,
      v53,
      (__int64)L"DiskCounters.WriteOperationCount",
      (__int64)(v9 + 24),
      0);
    LODWORD(v61[0]) = *((_DWORD *)v9 + 12) & 1;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v54,
      (__int64)L"HasStrongId",
      (__int64)v61,
      0);
    LODWORD(v61[0]) = *((_DWORD *)v9 + 12) >> 6;
    Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
      (__int64)a2,
      v55,
      (__int64)L"Spare",
      (__int64)v61,
      0);
    v56 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
    if ( v56 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        370LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v56);
      __debugbreak();
    }
    v57 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
            a2,
            0LL,
            L"threads",
            0LL);
    if ( v57 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        375LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v57);
      __debugbreak();
    }
    for ( i = 0; i < *p_NumberOfThreads; ++i )
      Microsoft::Diagnostics::CGetMemoryInfoActionDef::DumpThreadInfo(
        (Microsoft::Diagnostics::CGetMemoryInfoActionDef *)(136LL * i),
        a2,
        (struct _SYSTEM_EXTENDED_THREAD_INFORMATION *)a3->Threads + i);
    v59 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
    if ( v59 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        384LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v59);
      __debugbreak();
    }
    v60 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
    if ( v60 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        388LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
        (const char *)(unsigned int)v60);
  }
  std::wstring::_Tidy_deallocate_only((__int64)v62);
}
