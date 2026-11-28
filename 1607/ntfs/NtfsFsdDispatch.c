/*
 * XREFs of NtfsFsdDispatch @ 0x1C010A750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 */

__int64 __fastcall NtfsFsdDispatch(__int64 a1, _IRP *a2)
{
  char v3; // r8
  _WORD *v4; // rcx
  _BYTE v6[560]; // [rsp+20h] [rbp-248h] BYREF

  if ( IoIsOperationSynchronous(a2) )
  {
    memset(v6, 0, sizeof(v6));
    v3 = 1;
    v4 = v6;
  }
  else
  {
    v3 = 0;
    v4 = 0LL;
  }
  return NtfsFsdDispatchSwitch(v4, a2, v3);
}
