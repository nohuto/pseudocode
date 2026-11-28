/*
 * XREFs of ?Execute@CStopTraceAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18012D3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180020798 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800DAB6C (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1800F0654 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?StopSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x18012D9D0 (-StopSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CStopTraceAction::Execute(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  struct _GUID *OwnerScenarioId; // rax
  __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  Microsoft::Diagnostics::CTraceSlot *v16[2]; // [rsp+30h] [rbp-88h] BYREF
  struct _GUID v17; // [rsp+40h] [rbp-78h] BYREF
  __int64 v18; // [rsp+50h] [rbp-68h]
  _QWORD *v19; // [rsp+60h] [rbp-58h]
  struct _GUID v20; // [rsp+68h] [rbp-50h] BYREF
  __int64 v21; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v16[1] = (Microsoft::Diagnostics::CTraceSlot *)-2LL;
  v19 = a2;
  if ( a3 )
  {
    v16[0] = *((Microsoft::Diagnostics::CTraceSlot **)xmmword_1801CEFF0 + 1);
    OwnerScenarioId = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerScenarioId(v16, &v20);
    if ( *(_QWORD *)(a1 + 72) != *(_QWORD *)&OwnerScenarioId->Data1
      || *(_QWORD *)(a1 + 80) != *(_QWORD *)OwnerScenarioId->Data4 )
    {
      goto LABEL_11;
    }
    v11 = Microsoft::Diagnostics::CTraceManager::StopSlotTrace(xmmword_1801CEFF0, v10, a1 + 16, a3, a1 + 88);
    v12 = v11;
    if ( a4 )
    {
      if ( v11 < 0 )
      {
        v20.Data1 = 0;
        *(_DWORD *)&v20.Data2 = 1;
        strcpy((char *)v20.Data4, " ");
        v21 = 0LL;
        v17 = v20;
        v18 = 0LL;
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
                     a4,
                     L"Failed to stop alternative trace. Error: 0x",
                     0x2BuLL);
        v14 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                             (__int64)appended,
                                                             (__int64)&v17);
        v15 = Microsoft::Diagnostics::CWideStringStream::operator<<(v14, v12);
        Microsoft::Diagnostics::CWideStringStream::AppendString(v15, L"\r\n", 2uLL);
      }
      else
      {
        Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Stopped alternative trace.\r\n", 0x1CuLL);
      }
    }
    if ( (v12 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)v12);
      std::wstring::_Tidy(a2, 1, 0LL);
      return v12;
    }
    else
    {
LABEL_11:
      std::wstring::_Tidy(a2, 1, 0LL);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x38,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy(a2, 1, 0LL);
    return 2147942487LL;
  }
}
