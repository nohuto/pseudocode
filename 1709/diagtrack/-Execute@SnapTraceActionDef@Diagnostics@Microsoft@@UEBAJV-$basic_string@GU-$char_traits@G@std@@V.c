/*
 * XREFs of ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180012DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_1447def39009f675a6a0af71c5f3517d_::operator() @ 0x180012CC8 (_lambda_1447def39009f675a6a0af71c5f3517d_--operator().c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180034B60 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x1800AA174 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D4B4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x1800E7AE4 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@@Z @ 0x180108474 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1801099E8 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::Execute(
        __int64 a1,
        unsigned __int64 *a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3,
        Microsoft::Diagnostics::WideStringStream *a4)
{
  unsigned __int64 v8; // r8
  const unsigned __int16 *v9; // rdx
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  Microsoft::Diagnostics::WideStringStream *v11; // rax
  unsigned __int64 v12; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  int TraceSnapEvent; // eax
  void **v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  DWORD v20; // edi
  unsigned __int64 *v21; // rcx
  int v22; // eax
  unsigned int v23; // edi
  int v24; // [rsp+20h] [rbp-128h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-108h] BYREF
  Microsoft::Diagnostics::WideStringStream *v26; // [rsp+50h] [rbp-F8h] BYREF
  __int128 v27; // [rsp+58h] [rbp-F0h] BYREF
  char v28; // [rsp+68h] [rbp-E0h]
  _QWORD v29[4]; // [rsp+70h] [rbp-D8h] BYREF
  unsigned __int64 v30[4]; // [rsp+90h] [rbp-B8h] BYREF
  void *Src[6]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned __int64 v32[4]; // [rsp+E0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v29[2] = -2LL;
  v29[3] = a2;
  v26 = a4;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x80070057LL,
      v24);
    std::wstring::~wstring(a2);
    return 2147942487LL;
  }
  v29[0] = *((_QWORD *)*(&xmmword_18026EAD8 + 1) + 1);
  v29[1] = (char *)*(&xmmword_18026EAD8 + 1) + 184;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  if ( *(_BYTE *)(a1 + 80) )
  {
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                 (Microsoft::Diagnostics::WideStringStream *)Src,
                 L"%DiagtrackStorageRoot%\\LocalTraceStore\\",
                 0x27uLL);
    v14 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"savedtrace_", 0xBuLL);
    v15 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v14);
    Microsoft::Diagnostics::WideStringStream::AppendString(v15, L".etl", 4uLL);
  }
  else
  {
    v8 = a2[2];
    if ( !v8 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x8007010BLL,
        v24);
      std::wstring::~wstring((unsigned __int64 *)Src);
      std::wstring::~wstring(a2);
      return 2147942667LL;
    }
    v9 = (const unsigned __int16 *)a2;
    if ( a2[3] >= 8 )
      v9 = (const unsigned __int16 *)*a2;
    v10 = Microsoft::Diagnostics::WideStringStream::AppendString(
            (Microsoft::Diagnostics::WideStringStream *)Src,
            v9,
            v8);
    v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, L"\\", 1uLL);
    v12 = -1LL;
    do
      ++v12;
    while ( Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames[v12] );
    Microsoft::Diagnostics::WideStringStream::AppendString(
      v11,
      Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames,
      v12);
  }
  SystemTimeAsFileTime[0] = (_FILETIME)&v26;
  SystemTimeAsFileTime[1] = (_FILETIME)v29;
  v27 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
  v28 = 1;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
         (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v29,
         (const unsigned __int64 *)(a1 + 72)) )
  {
    TraceSnapEvent = Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent(a3);
    if ( TraceSnapEvent < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        78LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)TraceSnapEvent);
    v17 = Src;
    if ( Src[3] >= (void *)8 )
      v17 = (void **)Src[0];
    std::wstring::wstring((char *)v30, v17);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v30, 0LL);
    v20 = 0;
    if ( *(_BYTE *)(a1 + 96) )
    {
      std::wstring::wstring(v32, a1 + 104, v18, v19);
      Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, v32);
      v20 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v32);
      if ( !v20 )
      {
        std::wstring::~wstring(v32);
        std::wstring::~wstring(v30);
        v28 = 0;
        lambda_1447def39009f675a6a0af71c5f3517d_::operator()((__int64)&v27);
        std::wstring::~wstring((unsigned __int64 *)Src);
        std::wstring::~wstring(a2);
        return 87LL;
      }
      std::wstring::~wstring(v32);
    }
    LOWORD(SystemTimeAsFileTime[0].dwLowDateTime) = *(_WORD *)(a1 + 81);
    BYTE2(SystemTimeAsFileTime[0].dwLowDateTime) = *(_BYTE *)(a1 + 83);
    SystemTimeAsFileTime[0].dwHighDateTime = v20;
    v21 = v30;
    if ( v30[3] >= 8 )
      v21 = (unsigned __int64 *)v30[0];
    v22 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
            *(&xmmword_18026EAD8 + 1),
            0LL,
            a1 + 16,
            a3,
            a1 + 72,
            v21,
            *(_QWORD *)(a1 + 88),
            SystemTimeAsFileTime);
    v23 = v22;
    if ( v22 >= 0 )
    {
      Microsoft::Diagnostics::TraceManager::OnTraceSnapped(*(&xmmword_18026EAD8 + 1), 0LL);
      std::wstring::~wstring(v30);
      v28 = 0;
      if ( v26 )
        Microsoft::Diagnostics::WideStringStream::operator<<(v26);
      std::wstring::~wstring((unsigned __int64 *)Src);
      std::wstring::~wstring(a2);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x6D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)v22);
      std::wstring::~wstring(v30);
      v28 = 0;
      lambda_1447def39009f675a6a0af71c5f3517d_::operator()((__int64)&v27);
      std::wstring::~wstring((unsigned __int64 *)Src);
      std::wstring::~wstring(a2);
      return v23;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x87C5100DLL,
      v24);
    v28 = 0;
    lambda_1447def39009f675a6a0af71c5f3517d_::operator()((__int64)&v27);
    std::wstring::~wstring((unsigned __int64 *)Src);
    std::wstring::~wstring(a2);
    return 2277838861LL;
  }
}
