/*
 * XREFs of NtfsRepairWriteResumedEvent @ 0x1C01C02D8
 * Callers:
 *     NtfsProcessRepairQueue @ 0x1C0042230 (NtfsProcessRepairQueue.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1C01BFF78 (NtfsRepairWriteEventWithLimit.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteEtwEvent @ 0x1C01C3DE4 (NtfsWriteEtwEvent.c)
 */

__int64 NtfsRepairWriteResumedEvent()
{
  int v0; // eax
  _DWORD *v1; // rcx
  unsigned int v2; // edx
  __int64 v3; // r8
  unsigned int v4; // r8d
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  unsigned __int32 v8; // eax
  unsigned __int32 v9; // ebx
  int v11; // [rsp+20h] [rbp-168h] BYREF
  int *v12; // [rsp+30h] [rbp-158h] BYREF
  int v13; // [rsp+38h] [rbp-150h]
  _DWORD v14[77]; // [rsp+3Ch] [rbp-14Ch]

  v0 = 0;
  v1 = NtfsRepairBlockedEventVerbCount;
  v2 = 3;
  v3 = 3LL;
  do
  {
    v0 += *v1++;
    --v3;
  }
  while ( v3 );
  v11 = v0;
  v4 = 1;
  do
  {
    v5 = v4++;
    v5 *= 2LL;
    v6 = v2++;
    v14[2 * v5] = 0;
    (&v12)[v5] = &NtfsRepairBlockedEventVerbCount[v6];
    v14[2 * v5 - 1] = 4;
  }
  while ( v2 < 0x14 );
  v7 = 2LL * v4;
  v14[2 * v7] = 0;
  (&v12)[v7] = &v11;
  v14[2 * v7 - 1] = 4;
  v14[0] = 0;
  v12 = &NtfsRepairBlockedEventCount;
  v13 = 4;
  v8 = NtfsWriteEtwEvent(&NTFS_ETW_REPAIR_EVENT_RESUMED, v4 + 1, (PEVENT_DATA_DESCRIPTOR)&v12);
  v9 = v8;
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 3029273LL);
  return v9;
}
