/*
 * XREFs of Template_j @ 0x18011A4F8
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18001FCC0 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

ULONG __fastcall Template_j(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]

  v6 = 0;
  v4 = a3;
  v5 = 16;
  return EventWrite(Microsoft_Windows_DiagTrackHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
