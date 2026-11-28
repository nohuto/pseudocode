/*
 * XREFs of ?DumpProcessByName@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017F404
 * Callers:
 *     ?Execute@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180080C20 (-Execute@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x1800088E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18011426C (-ExpandPropertyIdentifiers@CScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char.c)
 *     ?DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAVCWideStringStream@23@@Z @ 0x18017E634 (-DumpProcess@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVCScenarioInst@23@PEAV.c)
 *     ?GetDumpFilePath@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18017FB28 (-GetDumpFilePath@CGetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcessByName(
        Microsoft::Diagnostics::CGetProcessDumpActionDef *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::CScenarioInst *a3,
        struct Microsoft::Diagnostics::CWideStringStream *a4)
{
  char *Toolhelp32Snapshot; // rbx
  signed int v9; // eax
  int v10; // eax
  unsigned int v11; // edi
  const char *v12; // r9
  __int64 result; // rax
  const char *v14; // r9
  unsigned int v15; // edi
  int v16; // esi
  void **v17; // rcx
  __int64 v18; // rcx
  int DumpFilePath; // eax
  unsigned int LastError; // edi
  unsigned __int16 **v21; // r8
  int v22; // eax
  const char *v23; // r9
  char *v24; // [rsp+40h] [rbp-478h] BYREF
  __int64 v25; // [rsp+48h] [rbp-470h] BYREF
  __int64 v26; // [rsp+50h] [rbp-468h]
  __int64 v27; // [rsp+58h] [rbp-460h]
  char *v28; // [rsp+60h] [rbp-458h]
  PROCESSENTRY32W pe; // [rsp+70h] [rbp-448h] BYREF
  void *v30[4]; // [rsp+2B0h] [rbp-208h] BYREF
  unsigned __int16 *v31[4]; // [rsp+2D0h] [rbp-1E8h] BYREF
  void **v32; // [rsp+2F0h] [rbp-1C8h] BYREF
  int v33[66]; // [rsp+2F8h] [rbp-1C0h] BYREF
  int v34[28]; // [rsp+400h] [rbp-B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  v27 = -2LL;
  try
  {
    std::wstring::wstring((const void **)v30, (const void **)this + 9);
    Microsoft::Diagnostics::CScenarioInst::ExpandPropertyIdentifiers((__int64)a3, v30);
    Toolhelp32Snapshot = (char *)CreateToolhelp32Snapshot(2u, 0);
    v28 = Toolhelp32Snapshot;
    if ( ((unsigned __int64)(Toolhelp32Snapshot + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      pe.dwSize = 568;
      if ( Process32FirstW(Toolhelp32Snapshot, &pe) )
      {
        v16 = 0;
        do
        {
          v17 = v30;
          if ( v30[3] >= (void *)8 )
            v17 = (void **)v30[0];
          if ( !(unsigned int)_o__wcsicmp(v17, pe.szExeFile) )
          {
            std::to_wstring((__int64)v31);
            DumpFilePath = Microsoft::Diagnostics::CGetProcessDumpActionDef::GetDumpFilePath(v18, a2, v31);
            LastError = DumpFilePath;
            if ( DumpFilePath < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x1A7,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)DumpFilePath);
              std::wstring::_Tidy_deallocate_only((__int64)v31);
              if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(Toolhelp32Snapshot);
LABEL_37:
              std::wstring::_Tidy_deallocate_only((__int64)v30);
              return LastError;
            }
            v21 = v31;
            if ( v31[3] >= (unsigned __int16 *)8 )
              v21 = (unsigned __int16 **)v31[0];
            v22 = Microsoft::Diagnostics::CGetProcessDumpActionDef::DumpProcess(
                    this,
                    pe.th32ProcessID,
                    (const WCHAR *)v21,
                    a3,
                    a4);
            LastError = v22;
            if ( v22 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x1A8,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)v22);
              std::wstring::_Tidy_deallocate_only((__int64)v31);
              if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(Toolhelp32Snapshot);
              goto LABEL_37;
            }
            ++v16;
            std::wstring::_Tidy_deallocate_only((__int64)v31);
          }
        }
        while ( Process32NextW(Toolhelp32Snapshot, &pe) );
        if ( GetLastError() != 18 )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x1AD,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                        v23);
          if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(Toolhelp32Snapshot);
          goto LABEL_37;
        }
        if ( !v16 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x1B2,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                        (const char *)0x490);
          if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(Toolhelp32Snapshot);
          goto LABEL_37;
        }
        if ( a4 )
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"GetProcessName successful\r\n", 0x1BuLL);
        if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(Toolhelp32Snapshot);
        std::wstring::_Tidy_deallocate_only((__int64)v30);
        result = 0LL;
      }
      else
      {
        v15 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x19C,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                v14);
        CloseHandle(Toolhelp32Snapshot);
        std::wstring::_Tidy_deallocate_only((__int64)v30);
        result = v15;
      }
    }
    else
    {
      v9 = GetLastError();
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      LODWORD(v24) = v9;
      Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
        (__int64)&v32,
        L"GetProcessDumpAction_FailedToTakeSnapshot_0",
        0x400000000000LL,
        0,
        0,
        0,
        0);
      v32 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
      v25 = (__int64)L"ScenarioId";
      v26 = 10LL;
      JsonBuilder::AddValue((void **)v33, v31, 0, (__int64)v34, (char **)&v25, 0xFBu, 0x10u, (char *)this + 16);
      v25 = (__int64)L"ScenarioInstanceId";
      v26 = 18LL;
      JsonBuilder::AddValue((void **)v33, v31, 0, (__int64)v34, (char **)&v25, 0xFBu, 0x10u, (char *)a3);
      v25 = (__int64)L"ErrorCode";
      v26 = 9LL;
      JsonBuilder::AddValue((void **)v33, v31, 0, (__int64)v34, (char **)&v25, 0xF7u, 4u, (char *)&v24);
      v10 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
              (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v32,
              1);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x195,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v10);
      v11 = (unsigned int)v24;
      if ( (int)v24 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x197,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v24);
      Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v32);
      if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(Toolhelp32Snapshot);
      std::wstring::_Tidy_deallocate_only((__int64)v30);
      result = v11;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1BD,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v12);
  }
  return result;
}
