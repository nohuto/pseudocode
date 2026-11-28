/*
 * XREFs of ?DumpThreadInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@AEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x180190E08
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x1801906D4 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$WriteInfoElement@J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x18018F5C0 (--$WriteInfoElement@J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z.c)
 *     ??$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x18018F734 (--$WriteInfoElement@K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x18018F978 (--$WriteInfoElement@_J@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x18018FB10 (--$WriteInfoElement@_K@Xml@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::DumpThreadInfo(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        struct IXmlWriter *a2,
        struct _SYSTEM_EXTENDED_THREAD_INFORMATION *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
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
  int v25; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::Diagnostics::GetMemoryInfoActionDef *StartAddress; // [rsp+40h] [rbp+10h] BYREF

  StartAddress = this;
  v5 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
         a2,
         0LL,
         L"thread",
         0LL);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      425LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>((__int64)a2, v6, (__int64)L"KernelTime", (__int64 *)a3);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
    (__int64)a2,
    v7,
    (__int64)L"UserTime",
    (__int64 *)&a3->ThreadInfo.UserTime);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<__int64>(
    (__int64)a2,
    v8,
    (__int64)L"CreateTime",
    (__int64 *)&a3->ThreadInfo.CreateTime);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a2,
    v9,
    (__int64)L"WaitTime",
    &a3->ThreadInfo.WaitTime,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->ThreadInfo.StartAddress;
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    v10,
    (__int64)L"WaitTime",
    (__int64)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->ThreadInfo.ClientId.UniqueProcess;
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    v11,
    (__int64)L"ClientId.UniqueProcess",
    (__int64)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->ThreadInfo.ClientId.UniqueThread;
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    v12,
    (__int64)L"ClientId.UniqueThread",
    (__int64)&StartAddress,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<long>(
    (__int64)a2,
    v13,
    (__int64)L"Priority",
    (unsigned int *)&a3->ThreadInfo.Priority);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<long>(
    (__int64)a2,
    v14,
    (__int64)L"BasePriority",
    (unsigned int *)&a3->ThreadInfo.BasePriority);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<long>(
    (__int64)a2,
    v15,
    (__int64)L"ContextSwitches",
    (unsigned int *)&a3->ThreadInfo.BasePriority);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a2,
    v16,
    (__int64)L"ThreadState",
    (unsigned int *)&a3->ThreadInfo.ThreadState,
    0);
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned long>(
    (__int64)a2,
    v17,
    (__int64)L"WaitReason",
    (unsigned int *)&a3->ThreadInfo.WaitReason,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->StackBase;
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    v18,
    (__int64)L"StackBase",
    (__int64)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->StackLimit;
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    v19,
    (__int64)L"StackLimit",
    (__int64)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->Win32StartAddress;
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    v20,
    (__int64)L"Win32StartAddress",
    (__int64)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->TebBase;
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    v21,
    (__int64)L"TebBase",
    (__int64)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->Reserved2;
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    v22,
    (__int64)L"Reserved2",
    (__int64)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->Reserved3;
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    v23,
    (__int64)L"Reserved3",
    (__int64)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::GetMemoryInfoActionDef *)a3->Reserved4;
  Microsoft::Diagnostics::Utils::Xml::WriteInfoElement<unsigned __int64>(
    (__int64)a2,
    v24,
    (__int64)L"Reserved4",
    (__int64)&StartAddress,
    0);
  v25 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      448LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v25);
    __debugbreak();
  }
}
