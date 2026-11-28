/*
 * XREFs of sub_180320A90 @ 0x180320A90
 * Callers:
 *     sub_18030BAC0 @ 0x18030BAC0 (sub_18030BAC0.c)
 *     sub_18032AFE0 @ 0x18032AFE0 (sub_18032AFE0.c)
 *     sub_18032C18C @ 0x18032C18C (sub_18032C18C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180320A90(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  __int64 *v4; // [rsp+20h] [rbp-28h] BYREF
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+2Ch] [rbp-1Ch]
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = a3;
  v4 = &v7;
  v6 = 0;
  v5 = 8;
  return EtwEventWrite(RegHandle, a2, 1u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
