/*
 * XREFs of ?Execute@CStopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180083E90
 * Callers:
 *     <none>
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18012FDBC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801448A8 (-GetOwnerScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?StopSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1801883A4 (-StopSlotTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::CStopTraceActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        Microsoft::Diagnostics::CWideStringStream *a4)
{
  struct _GUID *OwnerScenarioId; // rax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ebx
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v14; // rax
  Microsoft::Diagnostics::CWideStringStream *v15; // rax
  _QWORD v16[2]; // [rsp+30h] [rbp-88h] BYREF
  struct _GUID v17; // [rsp+40h] [rbp-78h] BYREF
  __int64 v18; // [rsp+50h] [rbp-68h]
  __int64 v19; // [rsp+60h] [rbp-58h]
  struct _GUID v20; // [rsp+68h] [rbp-50h] BYREF
  __int64 v21; // [rsp+78h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v16[1] = -2LL;
  v19 = a2;
  if ( a3 )
  {
    v16[0] = *((_QWORD *)*(&xmmword_18024C508 + 1) + 1);
    OwnerScenarioId = Microsoft::Diagnostics::CTraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::CTraceSlotSafeWrapper *)v16,
                        &v20);
    if ( *(_QWORD *)(a1 + 72) != *(_QWORD *)&OwnerScenarioId->Data1
      || *(_QWORD *)(a1 + 80) != *(_QWORD *)OwnerScenarioId->Data4 )
    {
      goto LABEL_11;
    }
    v11 = Microsoft::Diagnostics::CTraceManager::StopSlotTrace(*(&xmmword_18024C508 + 1), v10, a1 + 16, a3, a1 + 88);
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
        v15 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v14);
        Microsoft::Diagnostics::CWideStringStream::AppendString(v15, L"\r\n", 2uLL);
      }
      else
      {
        Microsoft::Diagnostics::CWideStringStream::AppendString(a4, L"Stopped alternative trace.\r\n", 0x1CuLL);
      }
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x4E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)(unsigned int)v12);
      std::wstring::_Tidy_deallocate_only(a2);
      return (unsigned int)v12;
    }
    else
    {
LABEL_11:
      std::wstring::_Tidy_deallocate_only(a2);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x37,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::_Tidy_deallocate_only(a2);
    return 2147942487LL;
  }
}
