/*
 * XREFs of sub_18010FB54 @ 0x18010FB54
 * Callers:
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_1803E9300 @ 0x1803E9300 (sub_1803E9300.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_18010FB54(int *a1)
{
  _QWORD *v2; // rax
  _DWORD *v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v2 = sub_18010F8F8();
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_18010E4F4((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v5 = *a1;
      v11 = 0;
      v7 = v5;
      v9 = &v7;
      v10 = 4;
      LOBYTE(v2) = sub_1800AEDB0(v4, byte_18064D132, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v8);
    }
  }
  return (char)v2;
}
