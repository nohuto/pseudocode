/*
 * XREFs of ?Commit@CRunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801500B4
 * Callers:
 *     ?StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1801473EC (-StartTracingHelper@CTraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheT.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180150E48 (-SaveToRegistry@CRunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@D.c)
 */

void __fastcall Microsoft::Diagnostics::CRunningTraceInfo::Commit(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        __int64 a7)
{
  __int128 v7; // xmm0
  _FILETIME v10; // rdi
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  signed int v13; // eax
  signed int v14; // ecx
  _FILETIME v15; // rax
  int v16; // eax
  _FILETIME v17; // [rsp+20h] [rbp-48h] BYREF
  _FILETIME SystemInformation; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v7 = *a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_OWORD *)a1 = v7;
  GetSystemTimeAsFileTime(&v17);
  v10 = v17;
  if ( !a5 )
  {
    *(_FILETIME *)(a1 + 24) = v17;
    v11 = *(_QWORD *)(*(_QWORD *)a7 + 24LL);
    if ( v11 )
    {
      *(_BYTE *)(a1 + 52) = 1;
      *(_QWORD *)(a1 + 40) = v11 + *(_QWORD *)&v10;
    }
    else
    {
      *(_QWORD *)(a1 + 40) = 0LL;
      *(_BYTE *)(a1 + 52) = 0;
    }
    *(_DWORD *)(a1 + 48) = a4;
  }
  if ( a6 )
  {
    v12 = NtQuerySystemInformation(SystemTimeOfDayInformation, &SystemInformation, 0x30u, 0LL);
    v13 = RtlNtStatusToDosError(v12);
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    v15 = SystemInformation;
    if ( v14 < 0 )
      v15 = v10;
    *(_FILETIME *)(a1 + 32) = v15;
  }
  else
  {
    *(_FILETIME *)(a1 + 32) = v10;
  }
  *(_BYTE *)(a1 + 53) = 0;
  v16 = Microsoft::Diagnostics::CRunningTraceInfo::SaveToRegistry(a1, a7);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v16);
}
