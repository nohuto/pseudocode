/*
 * XREFs of ?FapPublishWNFFlightIDs@@YAJXZ @ 0x180100E48
 * Callers:
 *     ?FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z @ 0x1801011DC (-FapHandleFlightStateChange@@YAJAEBU_FLIGHT_INFORMATION@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 FapPublishWNFFlightIDs(void)
{
  const char *v0; // r9
  NTSTATUS v2; // eax
  signed int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp+8h] BYREF

  if ( !QueryPerformanceCounter(&PerformanceCount) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0xBB,
             (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
             v0);
  v2 = RtlPublishWnfStateData(WNF_FLYT_IDS_CHANGED, 0LL, &PerformanceCount, 8u, 0LL);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( (v4 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xBF,
      (__int64)"base\\flighting\\clientapi\\lib\\utils.cpp",
      (const char *)v4);
  return v4;
}
