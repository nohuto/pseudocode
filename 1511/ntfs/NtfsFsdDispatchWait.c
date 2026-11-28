/*
 * XREFs of NtfsFsdDispatchWait @ 0x1C00CAB90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, __int64 a2)
{
  _WORD v3[280]; // [rsp+20h] [rbp-248h] BYREF

  memset(v3, 0, sizeof(v3));
  return NtfsFsdDispatchSwitch(v3, a2, 1);
}
