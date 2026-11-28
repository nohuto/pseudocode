/*
 * XREFs of NtfsFsdDispatchWait @ 0x1C00CC030
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatchWait(__int64 a1, _IRP *a2)
{
  _WORD v4[280]; // [rsp+20h] [rbp-248h] BYREF

  memset(v4, 0, sizeof(v4));
  return NtfsFsdDispatchSwitch(v4, a2, 1);
}
