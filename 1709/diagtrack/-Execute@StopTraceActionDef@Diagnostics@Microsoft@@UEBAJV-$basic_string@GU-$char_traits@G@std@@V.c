/*
 * XREFs of ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180013B60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18003AFF4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800AB084 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJW4TraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B9C04 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180109568 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::Execute(
        __int64 a1,
        void *a2,
        __int64 a3,
        Microsoft::Diagnostics::WideStringStream *a4)
{
  struct _GUID *OwnerScenarioId; // rax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ebx
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  int v16; // [rsp+20h] [rbp-98h]
  struct _GUID v17; // [rsp+40h] [rbp-78h] BYREF
  __int64 v18; // [rsp+50h] [rbp-68h]
  __int64 v19; // [rsp+60h] [rbp-58h]
  void *v20; // [rsp+68h] [rbp-50h]
  struct _GUID v21; // [rsp+70h] [rbp-48h] BYREF
  __int64 v22; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v19 = -2LL;
  v20 = a2;
  if ( a3 )
  {
    *(_QWORD *)&v17.Data1 = *((_QWORD *)*(&xmmword_18026EAD8 + 1) + 1);
    *(_QWORD *)v17.Data4 = (char *)*(&xmmword_18026EAD8 + 1) + 184;
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v17,
                        &v21);
    if ( *(_QWORD *)(a1 + 72) != *(_QWORD *)&OwnerScenarioId->Data1
      || *(_QWORD *)(a1 + 80) != *(_QWORD *)OwnerScenarioId->Data4 )
    {
      goto LABEL_11;
    }
    v11 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(*(&xmmword_18026EAD8 + 1), v10, a1 + 16, a3, a1 + 88);
    v12 = v11;
    if ( a4 )
    {
      if ( v11 < 0 )
      {
        v21.Data1 = 0;
        *(_DWORD *)&v21.Data2 = 1;
        strcpy((char *)v21.Data4, " ");
        v22 = 0LL;
        v17 = v21;
        v18 = 0LL;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                     a4,
                     L"Failed to stop alternative trace. Error: 0x",
                     0x2BuLL);
        v14 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                            appended,
                                                            &v17);
        v15 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v14);
        Microsoft::Diagnostics::WideStringStream::AppendString(v15, L"\r\n", 2uLL);
      }
      else
      {
        Microsoft::Diagnostics::WideStringStream::AppendString(a4, L"Stopped alternative trace.\r\n", 0x1CuLL);
      }
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x44,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)(unsigned int)v12);
      std::wstring::~wstring((unsigned __int64 *)a2);
      return (unsigned int)v12;
    }
    else
    {
LABEL_11:
      std::wstring::~wstring((unsigned __int64 *)a2);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
      (const char *)0x80070057LL,
      v16);
    std::wstring::~wstring((unsigned __int64 *)a2);
    return 2147942487LL;
  }
}
