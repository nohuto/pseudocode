/*
 * XREFs of sub_1803EC7E0 @ 0x1803EC7E0
 * Callers:
 *     sub_1803ECAD8 @ 0x1803ECAD8 (sub_1803ECAD8.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_18010F8F8 @ 0x18010F8F8 (sub_18010F8F8.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180298110 @ 0x180298110 (sub_180298110.c)
 */

char __fastcall sub_1803EC7E0(__int64 a1, const WCHAR *a2)
{
  _QWORD *v3; // rax
  _DWORD *v4; // rbx
  const WCHAR *v5; // rax
  _BYTE v7[32]; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v8; // [rsp+50h] [rbp-28h] BYREF

  v3 = sub_18010F8F8();
  v4 = (_DWORD *)v3[1];
  if ( *v4 > 5u )
  {
    LOBYTE(v3) = sub_18010E4F4(v3[1], 0x200000000000LL);
    if ( (_BYTE)v3 )
    {
      v5 = sub_180298110(a2);
      sub_1800C7728(&v8, v5);
      LOBYTE(v3) = sub_1800AEDB0((__int64)v4, byte_18064DBA6, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
    }
  }
  return (char)v3;
}
