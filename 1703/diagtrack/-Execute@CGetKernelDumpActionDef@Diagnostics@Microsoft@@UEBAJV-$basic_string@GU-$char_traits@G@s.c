/*
 * XREFs of ?Execute@CGetKernelDumpActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180087960
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N@Z @ 0x180008D04 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DA264 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18012FE40 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CGetKernelDumpActionDef::Execute(
        __int64 a1,
        __int64 a2,
        char *a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  int appended; // edi
  const void **v10; // rcx
  int v11; // edi
  char *Src; // rax
  int v13; // eax
  __int64 v14; // [rsp+48h] [rbp-220h] BYREF
  __int64 v15; // [rsp+50h] [rbp-218h]
  __int64 v16; // [rsp+58h] [rbp-210h]
  __int64 v17; // [rsp+60h] [rbp-208h]
  int v18[8]; // [rsp+68h] [rbp-200h] BYREF
  const void *v19[5]; // [rsp+88h] [rbp-1E0h] BYREF
  __int64 v20; // [rsp+B0h] [rbp-1B8h] BYREF
  int v21[66]; // [rsp+B8h] [rbp-1B0h] BYREF
  int v22[28]; // [rsp+1C0h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v16 = -2LL;
  v17 = a2;
  if ( *(_QWORD *)(a2 + 16) )
  {
    std::wstring::wstring(v19, (const void **)a2);
    std::wstring::wstring((const void **)v18, L"kernel_dump.dmp");
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(v19, v18);
    std::wstring::_Tidy_deallocate_only((__int64)v18);
    if ( appended >= 0 )
    {
      std::wstring::wstring(
        (const void **)v18,
        L"Live kernel dumps are not currently available. This is a placeholder. Enjoy...");
      v10 = v19;
      if ( v19[3] >= (const void *)8 )
        v10 = (const void **)v19[0];
      v11 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(v10, v18);
      std::wstring::_Tidy_deallocate_only((__int64)v18);
      if ( v11 >= 0 )
      {
        Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
          &v20,
          (__int64)L"GetKernelDumpAction_ActionNotImplemented_0",
          0x400000000000LL,
          0LL,
          0,
          0);
        v14 = (__int64)L"ScenarioId";
        v15 = 10LL;
        JsonBuilder::AddValue((void **)v21, v18, 0, (__int64)v22, (char **)&v14, 0xFBu, 0x10u, (char *)(a1 + 16));
        Src = (char *)&GUID_NULL;
        if ( a3 )
          Src = a3;
        v14 = (__int64)L"ScenarioInstanceId";
        v15 = 18LL;
        JsonBuilder::AddValue((void **)v21, v18, 0, (__int64)v22, (char **)&v14, 0xFBu, 0x10u, Src);
        v13 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v20,
                1);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x40,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
            (const char *)(unsigned int)v13);
        if ( a4 )
          Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Kernel dump saved (fake)\r\n", 0x1AuLL);
        Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v20);
        std::wstring::_Tidy_deallocate_only((__int64)v19);
        std::wstring::_Tidy_deallocate_only(a2);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy_deallocate_only((__int64)v19);
        std::wstring::_Tidy_deallocate_only(a2);
        return (unsigned int)v11;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x37,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate_only((__int64)v19);
      std::wstring::_Tidy_deallocate_only(a2);
      return (unsigned int)appended;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getkerneldumpaction.cpp",
      (const char *)0x8007010BLL);
    std::wstring::_Tidy_deallocate_only(a2);
    return 2147942667LL;
  }
}
