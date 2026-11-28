/*
 * XREFs of sub_1803D8AF0 @ 0x1803D8AF0
 * Callers:
 *     sub_1803DC790 @ 0x1803DC790 (sub_1803DC790.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

ULONG __fastcall sub_1803D8AF0(__int64 a1, char a2)
{
  __int64 v2; // r8
  _DWORD *v3; // rcx
  ULONG result; // eax
  _QWORD v5[5]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]
  char v8; // [rsp+88h] [rbp+10h] BYREF

  v8 = a2;
  v2 = *(_QWORD *)(a1 + 48);
  v3 = *(_DWORD **)(v2 + 40);
  if ( *v3 > 5u )
  {
    v5[4] = &v8;
    v7 = 0;
    v6 = 1;
    return sub_1800AEDB0((__int64)v3, byte_18064BE40, (const GUID *)(v2 + 8), 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
  }
  return result;
}
