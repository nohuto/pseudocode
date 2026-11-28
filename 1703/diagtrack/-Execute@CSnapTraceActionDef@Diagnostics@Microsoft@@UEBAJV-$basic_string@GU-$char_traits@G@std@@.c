/*
 * XREFs of ?Execute@CSnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083350
 * Callers:
 *     <none>
 * Callees:
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     _lambda_d7661f8af128c694a3dd80cf5e91844f_::operator() @ 0x180083260 (_lambda_d7661f8af128c694a3dd80cf5e91844f_--operator().c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z @ 0x180134D04 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z.c)
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180144A78 (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?SnapSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_N44_K@Z @ 0x180185CC0 (-SnapSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEB.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CSnapTraceActionDef::Execute(
        __int64 a1,
        unsigned __int16 *a2,
        const struct Microsoft::Diagnostics::CScenarioInst *a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  unsigned __int16 *v8; // rdx
  Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  unsigned __int64 v11; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  int TraceSnapEvent; // eax
  void **v16; // rdx
  _FILETIME *v17; // rcx
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::CWideStringStream *v21; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v22[16]; // [rsp+60h] [rbp-A8h] BYREF
  char v23; // [rsp+70h] [rbp-98h]
  __int64 v24; // [rsp+78h] [rbp-90h]
  unsigned __int16 *v25; // [rsp+80h] [rbp-88h]
  _FILETIME SystemTimeAsFileTime[4]; // [rsp+88h] [rbp-80h] BYREF
  void *v27[6]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v24 = -2LL;
  v25 = a2;
  v21 = a4;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate_only((__int64)a2);
    return 2147942487LL;
  }
  v20 = *((_QWORD *)*(&xmmword_18024C508 + 1) + 1);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v27);
  if ( *(_BYTE *)(a1 + 80) )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                 (Microsoft::Diagnostics::CWideStringStream *)v27,
                 L"%DiagtrackStorageRoot%\\LocalTraceStore\\",
                 0x27uLL);
    v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"savedtrace_", 0xBuLL);
    v14 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v13);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v14, L".etl", 4uLL);
  }
  else
  {
    if ( !*((_QWORD *)a2 + 2) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::_Tidy_deallocate_only((__int64)v27);
      std::wstring::_Tidy_deallocate_only((__int64)a2);
      return 2147942667LL;
    }
    if ( *((_QWORD *)a2 + 3) < 8uLL )
      v8 = a2;
    else
      v8 = *(unsigned __int16 **)a2;
    v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(
           (Microsoft::Diagnostics::CWideStringStream *)v27,
           v8,
           *((_QWORD *)a2 + 2));
    v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v9, L"\\", 1uLL);
    v11 = -1LL;
    do
      ++v11;
    while ( Microsoft::Diagnostics::CTraceSlot::k_traceSlotOutputNames[v11] );
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      v10,
      Microsoft::Diagnostics::CTraceSlot::k_traceSlotOutputNames,
      v11);
  }
  SystemTimeAsFileTime[0] = (_FILETIME)&v21;
  SystemTimeAsFileTime[1] = (_FILETIME)&v20;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)v22, (__int128 *)SystemTimeAsFileTime);
  if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotOwned(
         (Microsoft::Diagnostics::CTraceSlotSafeWrapper *)&v20,
         (const unsigned __int64 *)(a1 + 72)) )
  {
    TraceSnapEvent = Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent(a3);
    if ( TraceSnapEvent < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x57,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)TraceSnapEvent);
    v16 = v27;
    if ( v27[3] >= (void *)8 )
      v16 = (void **)v27[0];
    std::wstring::wstring((const void **)SystemTimeAsFileTime, v16);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)SystemTimeAsFileTime);
    v17 = SystemTimeAsFileTime;
    if ( *(_QWORD *)&SystemTimeAsFileTime[3] >= 8uLL )
      v17 = (_FILETIME *)SystemTimeAsFileTime[0];
    v18 = Microsoft::Diagnostics::CTraceManager::SnapSlotTrace(
            *(&xmmword_18024C508 + 1),
            0LL,
            a1 + 16,
            a3,
            a1 + 72,
            v17,
            *(_BYTE *)(a1 + 81),
            *(_BYTE *)(a1 + 82),
            *(_BYTE *)(a1 + 83),
            *(_QWORD *)(a1 + 88));
    v19 = v18;
    if ( v18 >= 0 )
    {
      std::wstring::_Tidy_deallocate_only((__int64)SystemTimeAsFileTime);
      v23 = 0;
      if ( v21 )
        Microsoft::Diagnostics::CWideStringStream::operator<<(v21);
      std::wstring::_Tidy_deallocate_only((__int64)v27);
      std::wstring::_Tidy_deallocate_only((__int64)a2);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x64,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)v18);
      std::wstring::_Tidy_deallocate_only((__int64)SystemTimeAsFileTime);
      if ( v23 )
      {
        v23 = 0;
        lambda_d7661f8af128c694a3dd80cf5e91844f_::operator()((__int64)v22);
      }
      std::wstring::_Tidy_deallocate_only((__int64)v27);
      std::wstring::_Tidy_deallocate_only((__int64)a2);
      return v19;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x68,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x87C5100DLL);
    if ( v23 )
    {
      v23 = 0;
      lambda_d7661f8af128c694a3dd80cf5e91844f_::operator()((__int64)v22);
    }
    std::wstring::_Tidy_deallocate_only((__int64)v27);
    std::wstring::_Tidy_deallocate_only((__int64)a2);
    return 2277838861LL;
  }
}
