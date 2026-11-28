/*
 * XREFs of NtfsTriggerSpotVerify @ 0x1C01BB918
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C015CA00 (NtfsCorruptionHandling.c)
 *     NtfsVerifyCorruption @ 0x1C01BBCBC (NtfsVerifyCorruption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsForceProactiveScan @ 0x1C01B9220 (NtfsForceProactiveScan.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C01BAA90 (NtfsSetSpotVerifyTimer.c)
 */

__int64 __fastcall NtfsTriggerSpotVerify(__int64 a1, __int64 a2, unsigned int a3)
{
  char v6; // di
  struct _ERESOURCE *v7; // rsi
  NTSTATUS v8; // ebx
  __int64 v9; // rcx
  const wchar_t *UserData; // [rsp+40h] [rbp-48h] BYREF
  int v12; // [rsp+48h] [rbp-40h]
  int v13; // [rsp+4Ch] [rbp-3Ch]

  v6 = 0;
  v7 = (struct _ERESOURCE *)(a2 + 6808);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6808)) )
  {
    ExAcquireResourceExclusiveLite(v7, 1u);
    v6 = 1;
  }
  if ( !qword_1C0084318 )
  {
    v8 = -1073741816;
LABEL_6:
    NtfsForceProactiveScan(a1, 0x802u, 0x15800420386LL, v8 | 0x10000000);
    goto LABEL_9;
  }
  UserData = L"SvSvc Start";
  v12 = 22;
  v13 = 0;
  v8 = EtwWrite(qword_1C0084318, &SVSVC_EVENT, 0LL, 1u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  if ( v8 < 0 )
    goto LABEL_6;
  if ( a3 )
    NtfsSetSpotVerifyTimer(v9, a2, a3, 0, 0);
LABEL_9:
  if ( v6 )
    ExReleaseResourceLite(v7);
  return (unsigned int)v8;
}
