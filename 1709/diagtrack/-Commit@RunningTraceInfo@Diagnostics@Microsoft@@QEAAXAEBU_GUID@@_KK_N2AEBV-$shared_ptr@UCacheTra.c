/*
 * XREFs of ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011BD30
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK_N@Z @ 0x18010CE74 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18011CEFC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::Commit(
        Microsoft::Diagnostics::RunningTraceInfo *this,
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
  *((_QWORD *)this + 2) = a3;
  *(_OWORD *)this = v7;
  GetSystemTimeAsFileTime(&v17);
  v10 = v17;
  if ( !a5 )
  {
    *((_FILETIME *)this + 3) = v17;
    v11 = *(_QWORD *)(*(_QWORD *)a7 + 24LL);
    if ( v11 )
    {
      *((_BYTE *)this + 52) = 1;
      *((_QWORD *)this + 5) = v11 + *(_QWORD *)&v10;
    }
    else
    {
      *((_QWORD *)this + 5) = 0LL;
      *((_BYTE *)this + 52) = 0;
    }
    *((_DWORD *)this + 12) = a4;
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
    *((_FILETIME *)this + 4) = v15;
  }
  else
  {
    *((_FILETIME *)this + 4) = v10;
  }
  *((_BYTE *)this + 53) = 0;
  v16 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(this);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      127LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v16);
}
