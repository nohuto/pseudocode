/*
 * XREFs of sub_1804F9864 @ 0x1804F9864
 * Callers:
 *     sub_1804F9A80 @ 0x1804F9A80 (sub_1804F9A80.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

char __fastcall sub_1804F9864(const WCHAR **a1)
{
  _QWORD *v2; // rax
  __int64 v3; // r10
  _BYTE v5[32]; // [rsp+30h] [rbp-48h] BYREF
  const WCHAR *v6; // [rsp+50h] [rbp-28h] BYREF

  v2 = sub_180134AB0();
  if ( *(_DWORD *)v2[1] > 5u )
  {
    LOBYTE(v2) = sub_18010E4F4(v2[1], 0x200000000000LL);
    if ( (_BYTE)v2 )
    {
      sub_1800C7728(&v6, *a1);
      LOBYTE(v2) = sub_1800AEDB0(v3, byte_180652EDD, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
    }
  }
  return (char)v2;
}
