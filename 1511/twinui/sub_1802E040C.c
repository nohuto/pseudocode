/*
 * XREFs of sub_1802E040C @ 0x1802E040C
 * Callers:
 *     sub_1802E12C8 @ 0x1802E12C8 (sub_1802E12C8.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 *     sub_1802E04AC @ 0x1802E04AC (sub_1802E04AC.c)
 */

__int64 __fastcall sub_1802E040C(unsigned int a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdi
  int v6; // ebx
  int v7; // eax
  _QWORD v9[7]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v10; // [rsp+80h] [rbp+18h] BYREF
  const WCHAR *v11; // [rsp+88h] [rbp+20h] BYREF

  *a3 = 0LL;
  v3 = 0LL;
  memset(v9, 0, 24);
  v6 = -2147023728;
  if ( sub_1800C6650((HMODULE)&_ImageBase, a1, (__int64)a3, &v11, &v10) )
  {
    v7 = sub_1802D7C00(v9, (__int64)v11, v10);
    v3 = v9[0];
    v6 = v7;
  }
  if ( v6 >= 0 )
    v6 = sub_1802E04AC(v3, a2, a3);
  sub_180049F70((__int64)v9);
  return (unsigned int)v6;
}
