/*
 * XREFs of ?Execute@StartTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180013290
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003530 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180034B60 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800AACAC (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KAEB.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D4B4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBAJAEAV-$basic_string@GU-$char_.c)
 *     ?MakeOnDemand@HeapSnapshotMetadata@Diagnostics@Microsoft@@SA?AU123@K@Z @ 0x180196A78 (-MakeOnDemand@HeapSnapshotMetadata@Diagnostics@Microsoft@@SA-AU123@K@Z.c)
 *     ?MakeOnDemand@HeapSnapshotMetadata@Diagnostics@Microsoft@@SA?AU123@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180196B0C (-MakeOnDemand@HeapSnapshotMetadata@Diagnostics@Microsoft@@SA-AU123@V-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StartTraceActionDef::Execute(
        __int64 a1,
        void *a2,
        __int64 a3,
        Microsoft::Diagnostics::WideStringStream *a4)
{
  __m128i si128; // xmm0
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned int v12; // eax
  int started; // eax
  unsigned int v14; // ebx
  int v15; // [rsp+20h] [rbp-F8h]
  _BYTE v16[8]; // [rsp+38h] [rbp-E0h] BYREF
  __int16 *v17; // [rsp+40h] [rbp-D8h]
  __int64 v18; // [rsp+48h] [rbp-D0h]
  _BYTE v19[32]; // [rsp+50h] [rbp-C8h] BYREF
  void *v20; // [rsp+70h] [rbp-A8h]
  __int16 v21; // [rsp+78h] [rbp-A0h] BYREF
  int v22; // [rsp+7Ch] [rbp-9Ch]
  _OWORD v23[2]; // [rsp+80h] [rbp-98h] BYREF
  unsigned __int64 v24[2]; // [rsp+A0h] [rbp-78h] BYREF
  __m128i v25; // [rsp+B0h] [rbp-68h]
  _BYTE v26[8]; // [rsp+C0h] [rbp-58h] BYREF
  unsigned __int64 v27[4]; // [rsp+C8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v18 = -2LL;
  v20 = a2;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
      (const char *)0x80070057LL,
      v15);
    std::wstring::~wstring((unsigned __int64 *)a2);
    return 2147942487LL;
  }
  v17 = 0LL;
  v16[0] = *(_BYTE *)(a1 + 94);
  v21 = -1;
  v22 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v23[1] = si128;
  LOWORD(v23[0]) = 0;
  if ( *(_BYTE *)(a1 + 95) )
  {
    v25 = si128;
    LOWORD(v24[0]) = 0;
    if ( !*(_WORD *)(a1 + 96) )
    {
      if ( *(_QWORD *)(a1 + 152) )
      {
        v10 = std::wstring::wstring(v19, a1 + 136, a3, a4);
        v11 = Microsoft::Diagnostics::HeapSnapshotMetadata::MakeOnDemand(v26, v10);
      }
      else
      {
        std::wstring::operator=(v24, a1 + 104);
        Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, v24);
        v12 = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v24);
        if ( !v12 )
        {
          std::wstring::~wstring(v24);
          std::wstring::~wstring((unsigned __int64 *)v23);
          std::wstring::~wstring((unsigned __int64 *)a2);
          return 87LL;
        }
        v11 = Microsoft::Diagnostics::HeapSnapshotMetadata::MakeOnDemand(v26, v12);
      }
      v21 = *(_WORD *)v11;
      v22 = *(_DWORD *)(v11 + 4);
      std::wstring::operator=(v23, v11 + 8);
      std::wstring::~wstring(v27);
      v17 = &v21;
    }
    std::wstring::~wstring(v24);
  }
  started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
              *(&xmmword_18026EAD8 + 1),
              a2,
              a1 + 16,
              a3,
              a1 + 72,
              v16);
  v14 = started;
  if ( started >= 0 )
  {
    if ( a4 )
      Microsoft::Diagnostics::WideStringStream::operator<<(a4);
    std::wstring::~wstring((unsigned __int64 *)v23);
    std::wstring::~wstring((unsigned __int64 *)a2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x59,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttraceaction.cpp",
      (const char *)(unsigned int)started);
    std::wstring::~wstring((unsigned __int64 *)v23);
    std::wstring::~wstring((unsigned __int64 *)a2);
    return v14;
  }
}
