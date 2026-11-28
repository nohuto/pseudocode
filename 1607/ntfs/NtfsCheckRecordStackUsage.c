/*
 * XREFs of NtfsCheckRecordStackUsage @ 0x1C010F2D0
 * Callers:
 *     NtfsExtendDataStream @ 0x1C010EEA0 (NtfsExtendDataStream.c)
 *     NtfsExtendBitmap @ 0x1C017B978 (NtfsExtendBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C00FACE0 (LfsQueryLogFileInformation.c)
 */

void __fastcall NtfsCheckRecordStackUsage(__int64 a1)
{
  char v2; // al
  int v3; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int64 LowLimit; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v6[10]; // [rsp+50h] [rbp-9h] BYREF

  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit < 0xF00 )
  {
    v3 = 80;
    memset(v6, 0, sizeof(v6));
    LfsQueryLogFileInformation(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 224LL), (__int64)v6, &v3);
    if ( v3 )
    {
      if ( (__int64)(v6[1] - v6[2]) <= 0 || v6[1] - v6[2] < v6[0] >> 2 )
      {
        v2 = NtfsStatusDebugFlags;
        *(_DWORD *)(a1 + 352) = 7;
        if ( v2 )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 273548LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 273548LL);
      }
    }
  }
}
