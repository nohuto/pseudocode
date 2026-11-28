/*
 * XREFs of ?Execute@CToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180084090
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x18003450C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@Z @ 0x18007A774 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18012FDBC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18012FE40 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z @ 0x180134D04 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z.c)
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801448A8 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180144A78 (-IsSlotOwned@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?SnapSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_N44_K@Z @ 0x180185CC0 (-SnapSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_KQEB.c)
 *     ?StartSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x180187500 (-StartSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?StopSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1801883A4 (-StopSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CToggleTraceActionDef::Execute(
        __int64 a1,
        __int64 a2,
        const struct Microsoft::Diagnostics::CScenarioInst *a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  __int64 v9; // rdx
  int TraceSnapEvent; // eax
  const void **v11; // rcx
  int v12; // eax
  unsigned int v13; // r15d
  struct _GUID *OwnerScenarioId; // rax
  __int64 v15; // rdx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v17; // rax
  Microsoft::Diagnostics::CWideStringStream *v18; // rax
  int started; // eax
  unsigned int v20; // esi
  _QWORD v21[3]; // [rsp+50h] [rbp-B8h] BYREF
  const void *v22[4]; // [rsp+68h] [rbp-A0h] BYREF
  struct _GUID v23; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+98h] [rbp-70h]
  struct _GUID Src; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+B0h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v21[1] = -2LL;
  v21[2] = a2;
  if ( a3 )
  {
    v21[0] = *((_QWORD *)*(&xmmword_18024C508 + 1) + 1);
    if ( *(_QWORD *)(a2 + 16) )
    {
      std::wstring::wstring(v22, (const void **)a2);
      std::wstring::wstring((const void **)&Src, Microsoft::Diagnostics::CTraceSlot::k_traceSlotOutputNames);
      Microsoft::Diagnostics::Utils::String::AppendPath(v22, &Src);
      std::wstring::_Tidy_deallocate_only((__int64)&Src);
      if ( Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsSlotOwned(
             (Microsoft::Diagnostics::CTraceSlotSafeWrapper *)v21,
             (const unsigned __int64 *)(a1 + 72)) )
      {
        TraceSnapEvent = Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent(a3);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x48,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((char *)v22);
        v11 = v22;
        if ( v22[3] >= (const void *)8 )
          v11 = (const void **)v22[0];
        v12 = Microsoft::Diagnostics::CTraceManager::SnapSlotTrace(
                *(&xmmword_18024C508 + 1),
                0LL,
                a1 + 16,
                a3,
                a1 + 72,
                v11,
                *(_BYTE *)(a1 + 108),
                *(_BYTE *)(a1 + 109),
                *(_BYTE *)(a1 + 110),
                *(_QWORD *)(a1 + 112));
        v13 = v12;
        if ( v12 >= 0 )
        {
          if ( a4 )
            Microsoft::Diagnostics::CWideStringStream::operator<<(a4);
          OwnerScenarioId = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerScenarioId(
                              (Microsoft::Diagnostics::CTraceSlotSafeWrapper *)v21,
                              &v23);
          if ( *(_QWORD *)(a1 + 80) == *(_QWORD *)&OwnerScenarioId->Data1
            && *(_QWORD *)(a1 + 88) == *(_QWORD *)OwnerScenarioId->Data4 )
          {
            if ( (int)Microsoft::Diagnostics::CTraceManager::StopSlotTrace(
                        *(&xmmword_18024C508 + 1),
                        v15,
                        a1 + 16,
                        a3,
                        a1 + 72) < 0 )
            {
              if ( a4 )
              {
                v23.Data1 = 0;
                *(_DWORD *)&v23.Data2 = 1;
                strcpy((char *)v23.Data4, " ");
                v24 = 0LL;
                Src = v23;
                v26 = 0LL;
                appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                             a4,
                             L"Failed to stop alternative trace. Error: 0x",
                             0x2BuLL);
                v17 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                                     (__int64)appended,
                                                                     (__int64)&Src);
                v18 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v17);
                Microsoft::Diagnostics::CWideStringStream::AppendString(v18, L"\r\n", 2uLL);
              }
            }
            else if ( a4 )
            {
              Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Stopped alternative trace.\r\n", 0x1CuLL);
            }
          }
          std::wstring::_Tidy_deallocate_only((__int64)v22);
          std::wstring::_Tidy_deallocate_only(a2);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x55,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v12);
          std::wstring::_Tidy_deallocate_only((__int64)v22);
          std::wstring::_Tidy_deallocate_only(a2);
          return v13;
        }
      }
      else
      {
        started = Microsoft::Diagnostics::CTraceManager::StartSlotTrace(
                    *(&xmmword_18024C508 + 1),
                    v9,
                    a1 + 16,
                    a3,
                    a1 + 72);
        v20 = started;
        if ( started >= 0 )
        {
          if ( a4 )
            Microsoft::Diagnostics::CWideStringStream::operator<<(a4);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x86,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x87C51001LL);
          std::wstring::_Tidy_deallocate_only((__int64)v22);
          std::wstring::_Tidy_deallocate_only(a2);
          return 2277838849LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x7B,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)started);
          std::wstring::_Tidy_deallocate_only((__int64)v22);
          std::wstring::_Tidy_deallocate_only(a2);
          return v20;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::_Tidy_deallocate_only(a2);
      return 2147942667LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate_only(a2);
    return 2147942487LL;
  }
}
