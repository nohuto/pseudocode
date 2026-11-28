/*
 * XREFs of ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180191B94
 * Callers:
 *     ?Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180011270 (-Execute@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D4B4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801918B8 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVScenarioInst@23@PEAVWi.c)
 *     ?GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1801922E4 (-GetDumpFilePath@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcessByName(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3,
        struct Microsoft::Diagnostics::WideStringStream *a4)
{
  __int64 v6; // rdi
  int v8; // r15d
  char *Toolhelp32Snapshot; // rbx
  signed int v10; // eax
  int v11; // eax
  unsigned int v12; // edi
  const char *v13; // r9
  __int64 result; // rax
  const char *v15; // r9
  unsigned int v16; // edi
  int v17; // esi
  const wchar_t *v18; // rcx
  _WORD *v19; // rax
  __int64 v20; // rcx
  int DumpFilePath; // eax
  unsigned int LastError; // edi
  unsigned __int16 **v23; // r8
  int v24; // eax
  const char *v25; // r9
  char *v26; // [rsp+40h] [rbp-538h] BYREF
  int v27[2]; // [rsp+48h] [rbp-530h] BYREF
  __int64 v28; // [rsp+50h] [rbp-528h]
  __int64 v29; // [rsp+58h] [rbp-520h]
  char *v30; // [rsp+60h] [rbp-518h]
  PROCESSENTRY32W pe; // [rsp+70h] [rbp-508h] BYREF
  _QWORD v32[4]; // [rsp+2B0h] [rbp-2C8h] BYREF
  unsigned __int16 *v33[4]; // [rsp+2D0h] [rbp-2A8h] BYREF
  _BYTE v34[8]; // [rsp+2F0h] [rbp-288h] BYREF
  __int64 v35[63]; // [rsp+2F8h] [rbp-280h] BYREF
  _BYTE v36[58]; // [rsp+4F0h] [rbp-88h] BYREF
  _WORD v37[3]; // [rsp+52Ah] [rbp-4Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+0h]

  v29 = -2LL;
  v6 = a2;
  *(_QWORD *)v27 = a2;
  v8 = 0;
  LODWORD(v26) = 0;
  try
  {
    std::wstring::wstring((__int64)v32);
    Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers((__int64)a3, (char *)v32);
    Toolhelp32Snapshot = (char *)CreateToolhelp32Snapshot(2u, 0);
    v30 = Toolhelp32Snapshot;
    if ( ((unsigned __int64)(Toolhelp32Snapshot + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      pe.dwSize = 568;
      if ( Process32FirstW(Toolhelp32Snapshot, &pe) )
      {
        v17 = 0;
        do
        {
          v18 = (const wchar_t *)v32;
          if ( v32[3] >= 8uLL )
            v18 = (const wchar_t *)v32[0];
          if ( !_o__wcsicmp(v18, (const wchar_t *)pe.szExeFile) )
          {
            v19 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v37, pe.th32ProcessID);
            std::wstring::wstring((__int64)v33, v19, v37);
            v8 |= 3u;
            DumpFilePath = Microsoft::Diagnostics::GetProcessDumpActionDef::GetDumpFilePath(v20, v6, v33);
            LastError = DumpFilePath;
            if ( DumpFilePath < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x112,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)DumpFilePath);
              std::wstring::_Tidy_deallocate((__int64)v33);
              if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(Toolhelp32Snapshot);
LABEL_37:
              std::wstring::_Tidy_deallocate((__int64)v32);
              return LastError;
            }
            v23 = v33;
            if ( v33[3] >= (unsigned __int16 *)8 )
              v23 = (unsigned __int16 **)v33[0];
            v24 = Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(
                    this,
                    pe.th32ProcessID,
                    (const WCHAR *)v23,
                    a3,
                    a4);
            LastError = v24;
            if ( v24 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x113,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                (const char *)(unsigned int)v24);
              std::wstring::_Tidy_deallocate((__int64)v33);
              if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
                CloseHandle(Toolhelp32Snapshot);
              goto LABEL_37;
            }
            ++v17;
            std::wstring::_Tidy_deallocate((__int64)v33);
            v6 = *(_QWORD *)v27;
          }
        }
        while ( Process32NextW(Toolhelp32Snapshot, &pe) );
        if ( GetLastError() != 18 )
        {
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x118,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                        v25);
          if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(Toolhelp32Snapshot);
          goto LABEL_37;
        }
        if ( !v17 )
        {
          LastError = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x11D,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                        (const char *)0x490);
          if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
            CloseHandle(Toolhelp32Snapshot);
          goto LABEL_37;
        }
        if ( a4 )
          Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"GetProcessName successful\r\n", 0x1BuLL);
        if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(Toolhelp32Snapshot);
        std::wstring::_Tidy_deallocate((__int64)v32);
        result = 0LL;
      }
      else
      {
        v16 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x107,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                v15);
        CloseHandle(Toolhelp32Snapshot);
        std::wstring::_Tidy_deallocate((__int64)v32);
        result = v16;
      }
    }
    else
    {
      v10 = GetLastError();
      if ( v10 > 0 )
        v10 = (unsigned __int16)v10 | 0x80070000;
      LODWORD(v26) = v10;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v34,
        (__int64)L"GetProcessDumpAction_FailedToTakeSnapshot_0",
        0x400000000000LL,
        0,
        0,
        0);
      *(_QWORD *)v27 = L"ScenarioId";
      v28 = 10LL;
      JsonBuilder::AddValue(v35, v33, 0, (__int64)v36, (__int64)v27, 251, 16, (__int64)this + 16);
      *(_QWORD *)v27 = L"ScenarioInstanceId";
      v28 = 18LL;
      JsonBuilder::AddValue(v35, v33, 0, (__int64)v36, (__int64)v27, 251, 16, (__int64)a3);
      *(_QWORD *)v27 = L"ErrorCode";
      v28 = 9LL;
      JsonBuilder::AddValue(v35, v33, 0, (__int64)v36, (__int64)v27, 247, 4, (__int64)&v26);
      v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v34,
              1);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          256LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v11);
      v12 = (unsigned int)v26;
      if ( (int)v26 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x102,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v26);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v34);
      if ( (unsigned __int64)(Toolhelp32Snapshot - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(Toolhelp32Snapshot);
      std::wstring::_Tidy_deallocate((__int64)v32);
      result = v12;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x128,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
                           v13);
  }
  return result;
}
