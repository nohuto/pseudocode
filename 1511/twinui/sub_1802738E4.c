/*
 * XREFs of sub_1802738E4 @ 0x1802738E4
 * Callers:
 *     sub_180268528 @ 0x180268528 (sub_180268528.c)
 * Callees:
 *     sub_1800AD470 @ 0x1800AD470 (sub_1800AD470.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 *     sub_180273A4C @ 0x180273A4C (sub_180273A4C.c)
 *     sub_180273AA4 @ 0x180273AA4 (sub_180273AA4.c)
 */

__int64 __fastcall sub_1802738E4(__int64 a1, HSTRING *a2, HSTRING *a3)
{
  HSTRING v3; // rbx
  int v6; // edi
  HSTRING_HEADER *v7; // rax
  HSTRING_HEADER *v8; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v11; // [rsp+28h] [rbp-48h] BYREF
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  *a3 = 0LL;
  v12 = 0LL;
  v6 = sub_180273AA4(&v12, a1);
  if ( v6 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v7 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1140);
    v6 = sub_180273A4C(&v12, v7[1].Reserved.Reserved1, &string);
    if ( v6 >= 0 )
    {
      v11 = 0LL;
      WindowsDeleteString(0LL);
      v11 = 0LL;
      v8 = sub_1800AD470(&hstringHeader, (const WCHAR **)off_1806B1138);
      v6 = sub_180273A4C(&v12, v8[1].Reserved.Reserved1, &v11);
      if ( v6 < 0 )
      {
        v3 = v11;
      }
      else
      {
        *a2 = string;
        *a3 = v11;
        string = 0LL;
        v11 = 0LL;
      }
      WindowsDeleteString(v3);
    }
    WindowsDeleteString(string);
  }
  sub_1801E3DF0((__int64 *)&v12);
  return (unsigned int)v6;
}
