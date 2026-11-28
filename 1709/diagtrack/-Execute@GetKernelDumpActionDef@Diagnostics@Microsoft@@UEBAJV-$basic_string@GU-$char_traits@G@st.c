/*
 * XREFs of ?Execute@GetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180016200
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180034C64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x18003CA78 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800606C8 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A2CA4 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180128E74 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801575A8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::GetKernelDumpActionDef::Execute(
        __int64 a1,
        _QWORD *a2,
        GUID *a3,
        Microsoft::Diagnostics::WideStringStream *a4)
{
  int appended; // edi
  unsigned __int64 *v10; // rcx
  int v11; // edi
  GUID *v12; // rax
  int v13; // eax
  int v14; // [rsp+20h] [rbp-2D8h]
  char v15; // [rsp+20h] [rbp-2D8h]
  char v16; // [rsp+28h] [rbp-2D0h]
  int v17[2]; // [rsp+48h] [rbp-2B0h] BYREF
  __int64 v18; // [rsp+50h] [rbp-2A8h]
  __int64 v19; // [rsp+58h] [rbp-2A0h]
  void *v20; // [rsp+60h] [rbp-298h]
  unsigned __int64 v21[4]; // [rsp+68h] [rbp-290h] BYREF
  unsigned __int64 v22[5]; // [rsp+88h] [rbp-270h] BYREF
  _BYTE v23[8]; // [rsp+B0h] [rbp-248h] BYREF
  _BYTE v24[504]; // [rsp+B8h] [rbp-240h] BYREF
  _BYTE v25[16]; // [rsp+2B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+0h]

  v19 = -2LL;
  v20 = a2;
  if ( a2[2] )
  {
    std::wstring::wstring(v22, a2, a3, a4);
    std::wstring::wstring((char *)v21, L"kernel_dump.dmp");
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(v22, v21);
    std::wstring::~wstring(v21);
    if ( appended >= 0 )
    {
      std::wstring::wstring(
        (char *)v21,
        L"Live kernel dumps are not currently available. This is a placeholder. Enjoy...");
      v10 = v22;
      if ( v22[3] >= 8 )
        v10 = (unsigned __int64 *)v22[0];
      v11 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(v10, v21);
      std::wstring::~wstring(v21);
      if ( v11 >= 0 )
      {
        v16 = 0;
        v15 = 0;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          v23,
          L"GetKernelDumpAction_ActionNotImplemented_0",
          0x400000000000LL,
          0LL,
          v15,
          v16);
        *(_QWORD *)v17 = L"ScenarioId";
        v18 = 10LL;
        JsonBuilder::AddValue(
          (unsigned int)v24,
          (unsigned int)v21,
          0,
          (unsigned int)v25,
          (__int64)v17,
          251,
          16,
          a1 + 16);
        v12 = &GUID_NULL;
        if ( a3 )
          v12 = a3;
        *(_QWORD *)v17 = L"ScenarioInstanceId";
        v18 = 18LL;
        JsonBuilder::AddValue(
          (unsigned int)v24,
          (unsigned int)v21,
          0,
          (unsigned int)v25,
          (__int64)v17,
          251,
          16,
          (__int64)v12);
        v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
                1);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            51LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
            (const char *)(unsigned int)v13);
        if ( a4 )
          Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"Kernel dump saved (fake)\r\n", 0x1AuLL);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v23);
        std::wstring::~wstring(v22);
        std::wstring::~wstring(a2);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::~wstring(v22);
        std::wstring::~wstring(a2);
        return (unsigned int)v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::~wstring(v22);
      std::wstring::~wstring(a2);
      return (unsigned int)appended;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)0x8007010BLL,
      v14);
    std::wstring::~wstring(a2);
    return 2147942667LL;
  }
}
