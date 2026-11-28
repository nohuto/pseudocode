/*
 * XREFs of sub_180281BE4 @ 0x180281BE4
 * Callers:
 *     sub_180282030 @ 0x180282030 (sub_180282030.c)
 * Callees:
 *     sub_180025128 @ 0x180025128 (sub_180025128.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_180281BE4(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  int *v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  int v10; // [rsp+88h] [rbp+10h] BYREF

  v10 = a2;
  v2 = sub_180025128();
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_18010E4F4((__int64)v3, 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      v9 = 0;
      v7 = &v10;
      v8 = 4;
      LOBYTE(v2) = sub_1800AEDB0(v4, byte_180642231, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
    }
  }
  return (char)v2;
}
