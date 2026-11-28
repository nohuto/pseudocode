/*
 * XREFs of sub_1803C52E8 @ 0x1803C52E8
 * Callers:
 *     sub_1803C66D0 @ 0x1803C66D0 (sub_1803C66D0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char sub_1803C52E8()
{
  _QWORD *v0; // rax
  __int64 v1; // r10
  _BYTE v3[32]; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v4; // [rsp+50h] [rbp-28h] BYREF

  v0 = sub_1800AF43C();
  if ( *(_DWORD *)v0[1] > 5u )
  {
    LOBYTE(v0) = sub_18010E4F4(v0[1], 0x400000000000LL);
    if ( (_BYTE)v0 )
    {
      sub_1800C7728(&v4, (const WCHAR *)L"shellexperiencehost.exe");
      LOBYTE(v0) = sub_1800AEDB0(v1, byte_18064A6B8, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
    }
  }
  return (char)v0;
}
