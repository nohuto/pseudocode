/*
 * XREFs of ?Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012DC10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E000 (-ExpandEnvironmentStringsInString@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_tr.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800DAB6C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800DAC50 (-AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800E008C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z @ 0x1800E1094 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z.c)
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800F0654 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1800F084C (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?SnapSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_N44_K@Z @ 0x18012B194 (-SnapSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEB.c)
 *     ?StartSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x18012D1A8 (-StartSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?StopSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x18012D9D0 (-StopSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceAction::Execute(
        __int64 a1,
        Microsoft::Diagnostics::CTraceSlot *a2,
        struct Microsoft::Diagnostics::CInFlightScenario *a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  __int64 v9; // rdx
  Microsoft::Diagnostics::IAction *v10; // rcx
  int TraceSnapEvent; // eax
  LPWSTR *v12; // rcx
  int v13; // eax
  unsigned int v14; // r12d
  struct _GUID *OwnerScenarioId; // rax
  __int64 v16; // rdx
  signed int v17; // esi
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v19; // rax
  Microsoft::Diagnostics::CWideStringStream *v20; // rax
  int started; // eax
  unsigned int v22; // esi
  Microsoft::Diagnostics::CTraceSlot *v23[3]; // [rsp+50h] [rbp-B8h] BYREF
  LPWSTR v24[4]; // [rsp+68h] [rbp-A0h] BYREF
  struct _GUID v25; // [rsp+88h] [rbp-80h] BYREF
  __int64 v26; // [rsp+98h] [rbp-70h]
  struct _GUID v27; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v28; // [rsp+B0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v23[1] = (Microsoft::Diagnostics::CTraceSlot *)-2LL;
  v23[2] = a2;
  if ( a3 )
  {
    v23[0] = *((Microsoft::Diagnostics::CTraceSlot **)xmmword_1801CEFF0 + 1);
    if ( *((_QWORD *)a2 + 2) )
    {
      std::wstring::wstring((__int64)v24, a2);
      std::wstring::wstring((char *)&v27, (char *)Microsoft::Diagnostics::CTraceSlot::k_traceSlotOutputNames);
      Microsoft::Diagnostics::Utils::AppendPath(v24, &v27);
      std::wstring::_Tidy(&v27, 1, 0LL);
      if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotOwned(v23, (const unsigned __int64 *)(a1 + 72)) )
      {
        TraceSnapEvent = Microsoft::Diagnostics::IAction::GenerateTraceSnapEvent(v10, a3);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x49,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
        Microsoft::Diagnostics::Utils::ExpandEnvironmentStringsInString(v24);
        v12 = v24;
        if ( v24[3] >= (LPWSTR)8 )
          v12 = (LPWSTR *)v24[0];
        v13 = Microsoft::Diagnostics::CTraceManager::SnapSlotTrace(
                (__int64)xmmword_1801CEFF0,
                0,
                a1 + 16,
                (__int64)a3,
                a1 + 72,
                (__int64)v12,
                *(_BYTE *)(a1 + 108),
                *(_BYTE *)(a1 + 109),
                *(_BYTE *)(a1 + 110),
                *(_QWORD *)(a1 + 112));
        v14 = v13;
        if ( v13 >= 0 )
        {
          if ( a4 )
            Microsoft::Diagnostics::CWideStringStream::operator<<(a4, 1u);
          OwnerScenarioId = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerScenarioId(v23, &v25);
          if ( *(_QWORD *)(a1 + 80) == *(_QWORD *)&OwnerScenarioId->Data1
            && *(_QWORD *)(a1 + 88) == *(_QWORD *)OwnerScenarioId->Data4 )
          {
            v17 = Microsoft::Diagnostics::CTraceManager::StopSlotTrace(
                    (__int64)xmmword_1801CEFF0,
                    v16,
                    a1 + 16,
                    (__int64)a3,
                    a1 + 72);
            if ( v17 < 0 )
            {
              if ( a4 )
              {
                v25.Data1 = 0;
                *(_DWORD *)&v25.Data2 = 1;
                strcpy((char *)v25.Data4, " ");
                v26 = 0LL;
                v27 = v25;
                v28 = 0LL;
                appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                             a4,
                             L"Failed to stop alternative trace. Error: 0x",
                             0x2BuLL);
                v19 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                                     (__int64)appended,
                                                                     (__int64)&v27);
                v20 = Microsoft::Diagnostics::CWideStringStream::operator<<(v19, v17);
                Microsoft::Diagnostics::CWideStringStream::AppendString(v20, L"\r\n", 2uLL);
              }
            }
            else if ( a4 )
            {
              Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Stopped alternative trace.\r\n", 0x1CuLL);
            }
          }
          std::wstring::_Tidy(v24, 1, 0LL);
          std::wstring::_Tidy(a2, 1, 0LL);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x56,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy(v24, 1, 0LL);
          std::wstring::_Tidy(a2, 1, 0LL);
          return v14;
        }
      }
      else
      {
        started = Microsoft::Diagnostics::CTraceManager::StartSlotTrace(
                    (__int64)xmmword_1801CEFF0,
                    v9,
                    a1 + 16,
                    (__int64)a3,
                    a1 + 72);
        v22 = started;
        if ( started >= 0 )
        {
          if ( a4 )
            Microsoft::Diagnostics::CWideStringStream::operator<<(a4, 1u);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x87,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x87C51001LL);
          std::wstring::_Tidy(v24, 1, 0LL);
          std::wstring::_Tidy(a2, 1, 0LL);
          return 2277838849LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7C,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)started);
          std::wstring::_Tidy(v24, 1, 0LL);
          std::wstring::_Tidy(a2, 1, 0LL);
          return v22;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x42,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::_Tidy(a2, 1, 0LL);
      return 2147942667LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147942487LL;
  }
}
