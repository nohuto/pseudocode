/*
 * XREFs of sub_1802734C0 @ 0x1802734C0
 * Callers:
 *     sub_180268528 @ 0x180268528 (sub_180268528.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_180273A4C @ 0x180273A4C (sub_180273A4C.c)
 *     sub_180273AA4 @ 0x180273AA4 (sub_180273AA4.c)
 */

__int64 __fastcall sub_1802734C0(__int64 a1, _QWORD *a2)
{
  int v3; // ebx
  HSTRING_HEADER *v4; // rax
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v6 = 0LL;
  v3 = sub_180273AA4(&v6, a1);
  if ( v3 >= 0 )
  {
    v4 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806B1150);
    v3 = sub_180273A4C(&v6, v4[1].Reserved.Reserved1, a2);
  }
  sub_1801E3DF0((__int64 *)&v6);
  return (unsigned int)v3;
}
