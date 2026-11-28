/*
 * XREFs of sub_1802744E0 @ 0x1802744E0
 * Callers:
 *     sub_180273C20 @ 0x180273C20 (sub_180273C20.c)
 *     sub_1802742E0 @ 0x1802742E0 (sub_1802742E0.c)
 *     sub_1802743E0 @ 0x1802743E0 (sub_1802743E0.c)
 *     sub_1802745B0 @ 0x1802745B0 (sub_1802745B0.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_180273B88 @ 0x180273B88 (sub_180273B88.c)
 *     sub_180274754 @ 0x180274754 (sub_180274754.c)
 *     sub_1802747EC @ 0x1802747EC (sub_1802747EC.c)
 */

__int64 __fastcall sub_1802744E0(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  HSTRING_HEADER *v7; // rax
  HSTRING_HEADER *v8; // rax
  __int128 v10; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  v10 = 0LL;
  v6 = sub_180273B88((__int64 *)&v10);
  if ( v6 >= 0 )
  {
    v7 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1140);
    v6 = sub_180274754(&v10, v7[1].Reserved.Reserved1, a1);
    if ( v6 >= 0 )
    {
      v8 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1138);
      v6 = sub_180274754(&v10, v8[1].Reserved.Reserved1, a2);
      if ( v6 >= 0 )
        v6 = sub_1802747EC(&v10, a3);
    }
  }
  sub_1801E3DF0((__int64 *)&v10);
  return (unsigned int)v6;
}
