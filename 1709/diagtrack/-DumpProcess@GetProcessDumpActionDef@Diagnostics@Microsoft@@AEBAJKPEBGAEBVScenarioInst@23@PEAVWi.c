/*
 * XREFs of ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKPEBGAEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x1801918B8
 * Callers:
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180191B94 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$ch.c)
 *     ?DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVScenarioInst@23@0PEAVWideStringStream@23@@Z @ 0x18019211C (-DumpProcessByPID@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$cha.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KPEBG@Z @ 0x180095F98 (-DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$handle_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess(
        Microsoft::Diagnostics::GetProcessDumpActionDef *this,
        DWORD a2,
        const WCHAR *a3,
        const struct Microsoft::Diagnostics::ScenarioInst *a4,
        struct Microsoft::Diagnostics::WideStringStream *a5)
{
  int v9; // eax
  DWORD v10; // ecx
  char *v11; // rbx
  int v13; // eax
  int v14; // [rsp+40h] [rbp-298h] BYREF
  int v15[2]; // [rsp+48h] [rbp-290h] BYREF
  __int64 v16; // [rsp+50h] [rbp-288h]
  HANDLE hObject; // [rsp+58h] [rbp-280h] BYREF
  __int128 v18; // [rsp+60h] [rbp-278h] BYREF
  __int64 v19; // [rsp+70h] [rbp-268h]
  _BYTE v20[8]; // [rsp+80h] [rbp-258h] BYREF
  __int64 v21[63]; // [rsp+88h] [rbp-250h] BYREF
  _BYTE v22[16]; // [rsp+280h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v19 = -2LL;
  v9 = *((_DWORD *)this + 42) | 4;
  v10 = 1104;
  if ( v9 != 4 )
    v10 = 1040;
  v11 = (char *)OpenProcess(v10, 1, a2);
  hObject = v11;
  if ( ((unsigned __int64)(v11 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v14 = Microsoft::Diagnostics::Utils::Os::DumpProcess(a2, &hObject, *((_DWORD *)this + 42), a3);
    if ( v14 < 0 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v20,
        (__int64)L"GetProcessDumpAction_DumpProcessFailed_0",
        0x400000000000LL,
        0,
        0,
        0);
      *(_QWORD *)v15 = L"ScenarioId";
      v16 = 10LL;
      JsonBuilder::AddValue(v21, &v18, 0, (__int64)v22, (__int64)v15, 251, 16, (__int64)this + 16);
      *(_QWORD *)v15 = L"ScenarioInstanceId";
      v16 = 18LL;
      JsonBuilder::AddValue(v21, &v18, 0, (__int64)v22, (__int64)v15, 251, 16, (__int64)a4);
      *(_QWORD *)v15 = L"ErrorCode";
      v16 = 9LL;
      JsonBuilder::AddValue(v21, &v18, 0, (__int64)v22, (__int64)v15, 247, 4, (__int64)&v14);
      v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
              1);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          220LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
          (const char *)(unsigned int)v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 0LL;
  }
  else
  {
    if ( a5 )
    {
      if ( GetLastError() == 5 )
        Microsoft::Diagnostics::WideStringStream::AppendString(
          a5,
          L"Failed to open process: access denied\r\n",
          0x27uLL);
      else
        Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"Failed to open process\r\n", 0x18uLL);
    }
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v11);
    return 0LL;
  }
}
