/*
 * XREFs of NtfsFsdDispatchWait @ 0x1C00C9730
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, __int64 a2)
{
  __int64 v3; // r8
  _BYTE v5[560]; // [rsp+20h] [rbp-248h] BYREF

  memset(v5, 0, sizeof(v5));
  LOBYTE(v3) = 1;
  return NtfsFsdDispatchSwitch(v5, a2, v3);
}
