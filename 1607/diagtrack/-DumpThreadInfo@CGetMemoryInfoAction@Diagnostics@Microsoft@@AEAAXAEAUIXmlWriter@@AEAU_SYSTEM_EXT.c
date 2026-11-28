/*
 * XREFs of ?DumpThreadInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@AEAU_SYSTEM_EXTENDED_THREAD_INFORMATION@@@Z @ 0x180120C60
 * Callers:
 *     ?DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x180120598 (-DumpProcessInfo@CGetMemoryInfoAction@Diagnostics@Microsoft@@AEAAXAEAUIXmlWriter@@PEAU_SYSTEM_PR.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ??$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z @ 0x18011F4CC (--$WriteInfoToXML@J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBJ_N@Z.c)
 *     ??$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z @ 0x18011F648 (--$WriteInfoToXML@K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEBK_N@Z.c)
 *     ??$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z @ 0x18011F89C (--$WriteInfoToXML@_J@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_J_N@Z.c)
 *     ??$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z @ 0x18011FA1C (--$WriteInfoToXML@_K@Utils@Diagnostics@Microsoft@@SAXAEAUIXmlWriter@@PEBG1AEB_K_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CGetMemoryInfoAction::DumpThreadInfo(
        Microsoft::Diagnostics::CGetMemoryInfoAction *this,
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
  Microsoft::Diagnostics::CGetMemoryInfoAction *StartAddress; // [rsp+40h] [rbp+10h] BYREF

  StartAddress = this;
  v5 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))a2->lpVtbl->WriteStartElement)(
         a2,
         0LL,
         L"thread",
         0LL);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      449LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a2, v6, (__int64)L"KernelTime");
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a2, v7, (__int64)L"UserTime");
  Microsoft::Diagnostics::Utils::WriteInfoToXML<__int64>((__int64)a2, v8, (__int64)L"CreateTime");
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v9,
    (__int64)L"WaitTime",
    (__int64)&a3->ThreadInfo.WaitTime,
    0);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->ThreadInfo.StartAddress;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v10,
    (__int64)L"WaitTime",
    (__int64 *)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->ThreadInfo.ClientId.UniqueProcess;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v11,
    (__int64)L"ClientId.UniqueProcess",
    (__int64 *)&StartAddress,
    0);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->ThreadInfo.ClientId.UniqueThread;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v12,
    (__int64)L"ClientId.UniqueThread",
    (__int64 *)&StartAddress,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<long>(
    (__int64)a2,
    v13,
    (__int64)L"Priority",
    (unsigned int *)&a3->ThreadInfo.Priority);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<long>(
    (__int64)a2,
    v14,
    (__int64)L"BasePriority",
    (unsigned int *)&a3->ThreadInfo.BasePriority);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<long>(
    (__int64)a2,
    v15,
    (__int64)L"ContextSwitches",
    (unsigned int *)&a3->ThreadInfo.BasePriority);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v16,
    (__int64)L"ThreadState",
    (__int64)&a3->ThreadInfo.ThreadState,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned long>(
    (__int64)a2,
    v17,
    (__int64)L"WaitReason",
    (__int64)&a3->ThreadInfo.WaitReason,
    0);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->StackBase;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v18,
    (__int64)L"StackBase",
    (__int64 *)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->StackLimit;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v19,
    (__int64)L"StackLimit",
    (__int64 *)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->Win32StartAddress;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v20,
    (__int64)L"Win32StartAddress",
    (__int64 *)&StartAddress,
    1);
  StartAddress = (Microsoft::Diagnostics::CGetMemoryInfoAction *)a3->TebBase;
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v21,
    (__int64)L"TebBase",
    (__int64 *)&StartAddress,
    1);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v22,
    (__int64)L"Reserved2",
    (__int64 *)&a3->Reserved2,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v23,
    (__int64)L"Reserved3",
    (__int64 *)&a3->Reserved3,
    0);
  Microsoft::Diagnostics::Utils::WriteInfoToXML<unsigned __int64>(
    (__int64)a2,
    v24,
    (__int64)L"Reserved4",
    (__int64 *)&a3->Reserved4,
    0);
  v25 = ((__int64 (__fastcall *)(struct IXmlWriter *))a2->lpVtbl->WriteEndElement)(a2);
  if ( v25 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      472LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getmemoryinfoaction.cpp",
      (const char *)(unsigned int)v25);
    __debugbreak();
  }
}
