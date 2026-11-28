/*
 * XREFs of sub_180273E48 @ 0x180273E48
 * Callers:
 *     sub_180267C80 @ 0x180267C80 (sub_180267C80.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_180273B88 @ 0x180273B88 (sub_180273B88.c)
 *     sub_180274754 @ 0x180274754 (sub_180274754.c)
 *     sub_1802747EC @ 0x1802747EC (sub_1802747EC.c)
 */

__int64 __fastcall sub_180273E48(__int64 a1, _QWORD *a2)
{
  int v4; // ebx
  HSTRING_HEADER *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v4 = sub_180273B88((__int64 *)&v7);
  if ( v4 >= 0 )
  {
    v5 = sub_1800AD470(&hstringHeader, (const WCHAR **)&off_1806B1150);
    v4 = sub_180274754(&v7, v5[1].Reserved.Reserved1, a1);
    if ( v4 >= 0 )
      v4 = sub_1802747EC(&v7, a2);
  }
  sub_1801E3DF0((__int64 *)&v7);
  return (unsigned int)v4;
}
