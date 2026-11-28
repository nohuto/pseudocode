/*
 * XREFs of sub_1803C58FC @ 0x1803C58FC
 * Callers:
 *     sub_18000A910 @ 0x18000A910 (sub_18000A910.c)
 *     sub_1800AA990 @ 0x1800AA990 (sub_1800AA990.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1803C58FC(__int64 a1)
{
  _QWORD *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v2 = sub_1800AF43C();
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_18010E4F4((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v9 = 0;
      v7 = a1;
      v8 = 4;
      LOBYTE(v2) = sub_1800AEDB0(v4, byte_18064A731, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
    }
  }
  return (char)v2;
}
