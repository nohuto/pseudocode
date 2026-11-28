/*
 * XREFs of McTemplateK0 @ 0x1C002E0C8
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C002AC40 (McGenControlCallbackV2.c)
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 * Callees:
 *     McGenEventWriteKM @ 0x1C000DCAC (McGenEventWriteKM.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWriteKM(a1, a2, a3, 1u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
