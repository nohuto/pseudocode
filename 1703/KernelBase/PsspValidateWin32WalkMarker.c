/*
 * XREFs of PsspValidateWin32WalkMarker @ 0x180068334
 * Callers:
 *     PssWalkMarkerTell @ 0x180004CC0 (PssWalkMarkerTell.c)
 *     PssWalkMarkerSeek @ 0x1800058C0 (PssWalkMarkerSeek.c)
 *     PssWalkMarkerFree @ 0x180007270 (PssWalkMarkerFree.c)
 *     PssWalkMarkerRewind @ 0x180068300 (PssWalkMarkerRewind.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall PsspValidateWin32WalkMarker(unsigned int *a1, void *a2)
{
  unsigned int v4; // ebx
  EXCEPTION_RECORD ExceptionRecord; // [rsp+60h] [rbp-C8h] BYREF

  if ( a1 )
  {
    v4 = *a1;
    if ( v4 == 1297568592 )
      return 0LL;
    memset_0(&ExceptionRecord, 0, sizeof(ExceptionRecord));
    ExceptionRecord.ExceptionCode = -1073741816;
    ExceptionRecord.ExceptionFlags = 0;
    ExceptionRecord.ExceptionRecord = 0LL;
    ExceptionRecord.ExceptionAddress = a2;
    ExceptionRecord.NumberParameters = 4;
    ExceptionRecord.ExceptionInformation[0] = (ULONG_PTR)a1;
    ExceptionRecord.ExceptionInformation[1] = 0LL;
    ExceptionRecord.ExceptionInformation[2] = v4;
    ExceptionRecord.ExceptionInformation[3] = 1297568592LL;
    RtlRaiseException(&ExceptionRecord);
  }
  return 3221225480LL;
}
