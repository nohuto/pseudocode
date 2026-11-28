/*
 * XREFs of ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180013D80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x180007BC4 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18003AFF4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180095BC8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A2CA4 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x1800AA174 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800AACAC (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KAEB.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800AB084 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B9C04 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x1800E7AE4 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@@Z @ 0x180108474 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180109568 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1801099E8 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::Execute(
        __int64 a1,
        _QWORD *a2,
        const struct Microsoft::Diagnostics::ScenarioInst *a3,
        Microsoft::Diagnostics::WideStringStream *a4)
{
  __int64 v9; // rdx
  int TraceSnapEvent; // eax
  unsigned __int64 *v11; // rcx
  int v12; // eax
  unsigned int v13; // r15d
  struct _GUID *OwnerScenarioId; // rax
  __int64 v15; // rdx
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v17; // rax
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  int started; // eax
  unsigned int v20; // esi
  int v21; // [rsp+20h] [rbp-E8h]
  int v22; // [rsp+20h] [rbp-E8h]
  __int16 v23; // [rsp+40h] [rbp-C8h] BYREF
  char v24; // [rsp+42h] [rbp-C6h]
  int v25; // [rsp+44h] [rbp-C4h]
  struct _GUID v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A8h]
  __int64 v28; // [rsp+70h] [rbp-98h]
  void *v29; // [rsp+78h] [rbp-90h]
  struct _GUID v30; // [rsp+80h] [rbp-88h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  unsigned __int64 v32[4]; // [rsp+A0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v28 = -2LL;
  v29 = a2;
  if ( a3 )
  {
    *(_QWORD *)&v26.Data1 = *((_QWORD *)*(&xmmword_18026EAD8 + 1) + 1);
    *(_QWORD *)v26.Data4 = (char *)*(&xmmword_18026EAD8 + 1) + 184;
    if ( a2[2] )
    {
      std::wstring::wstring(v32, a2, a3, a4);
      std::wstring::wstring((char *)&v30, Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames);
      Microsoft::Diagnostics::Utils::String::AppendPath(v32, &v30);
      std::wstring::~wstring((unsigned __int64 *)&v30.Data1);
      if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
             (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v26,
             (const unsigned __int64 *)(a1 + 72)) )
      {
        TraceSnapEvent = Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent(a3);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            62LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
        v25 = 0;
        v23 = *(_WORD *)(a1 + 108);
        v24 = *(_BYTE *)(a1 + 110);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v32, 0LL);
        v11 = v32;
        if ( v32[3] >= 8 )
          v11 = (unsigned __int64 *)v32[0];
        v12 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                *(&xmmword_18026EAD8 + 1),
                0LL,
                a1 + 16,
                a3,
                a1 + 72,
                v11,
                *(_QWORD *)(a1 + 112),
                &v23);
        v13 = v12;
        if ( v12 >= 0 )
        {
          if ( a4 )
            Microsoft::Diagnostics::WideStringStream::operator<<(a4);
          Microsoft::Diagnostics::TraceManager::OnTraceSnapped(*(&xmmword_18026EAD8 + 1), 0LL);
          OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                              (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v26,
                              &v30);
          if ( *(_QWORD *)(a1 + 80) == *(_QWORD *)&OwnerScenarioId->Data1
            && *(_QWORD *)(a1 + 88) == *(_QWORD *)OwnerScenarioId->Data4 )
          {
            if ( (int)Microsoft::Diagnostics::TraceManager::StopSlotTrace(
                        *(&xmmword_18026EAD8 + 1),
                        v15,
                        a1 + 16,
                        a3,
                        a1 + 72) < 0 )
            {
              if ( a4 )
              {
                v30.Data1 = 0;
                *(_DWORD *)&v30.Data2 = 1;
                strcpy((char *)v30.Data4, " ");
                v31 = 0LL;
                v26 = v30;
                v27 = 0LL;
                appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                             a4,
                             L"Failed to stop alternative trace. Error: 0x",
                             0x2BuLL);
                v17 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                                    appended,
                                                                    &v26);
                v18 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v17);
                Microsoft::Diagnostics::WideStringStream::AppendString(v18, L"\r\n", 2uLL);
              }
            }
            else if ( a4 )
            {
              Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"Stopped alternative trace.\r\n", 0x1CuLL);
            }
          }
          std::wstring::~wstring(v32);
          std::wstring::~wstring(a2);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x4E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v12);
          std::wstring::~wstring(v32);
          std::wstring::~wstring(a2);
          return v13;
        }
      }
      else
      {
        LOBYTE(v26.Data1) = 0;
        *(_QWORD *)v26.Data4 = 0LL;
        started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
                    *(&xmmword_18026EAD8 + 1),
                    v9,
                    a1 + 16,
                    a3,
                    a1 + 72,
                    &v26);
        v20 = started;
        if ( started >= 0 )
        {
          if ( a4 )
            Microsoft::Diagnostics::WideStringStream::operator<<(a4);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x83,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x87C51001LL,
            v22);
          std::wstring::~wstring(v32);
          std::wstring::~wstring(a2);
          return 2277838849LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x78,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)started);
          std::wstring::~wstring(v32);
          std::wstring::~wstring(a2);
          return v20;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)0x8007010BLL,
        v21);
      std::wstring::~wstring(a2);
      return 2147942667LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
      (const char *)0x80070057LL,
      v21);
    std::wstring::~wstring(a2);
    return 2147942487LL;
  }
}
