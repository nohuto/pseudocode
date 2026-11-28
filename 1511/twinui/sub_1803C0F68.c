/*
 * XREFs of sub_1803C0F68 @ 0x1803C0F68
 * Callers:
 *     sub_1803C1130 @ 0x1803C1130 (sub_1803C1130.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1802D7C00 @ 0x1802D7C00 (sub_1802D7C00.c)
 *     sub_1803C0AF8 @ 0x1803C0AF8 (sub_1803C0AF8.c)
 *     sub_1803C0D8C @ 0x1803C0D8C (sub_1803C0D8C.c)
 */

__int64 __fastcall sub_1803C0F68(__int64 a1, LPWSTR *a2, __int64 a3)
{
  __int64 v5; // rdi
  int v6; // ebx
  int v7; // eax
  const WCHAR *v8; // rcx
  __int64 v10[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v11[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF
  const WCHAR *v13; // [rsp+A0h] [rbp+40h] BYREF

  *a2 = 0LL;
  memset(v11, 0, sizeof(v11));
  memset(v10, 0, sizeof(v10));
  v5 = 0LL;
  v6 = -2147023728;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x11A6u, a3, &v13, &v12) )
  {
    v7 = sub_1802D7C00(v11, (__int64)v13, (unsigned __int16)v12);
    v5 = v11[0];
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    v6 = sub_1803C0D8C(a1, v5, v10);
    if ( v6 >= 0 )
    {
      v6 = sub_1803C0AF8(a1, v5, v10);
      if ( v6 >= 0 )
      {
        v8 = (const WCHAR *)v10[0];
        if ( !v10[0] || !*(_WORD *)v10[0] )
          v8 = &pszDefault;
        v6 = SHStrDupW(v8, a2);
      }
    }
  }
  sub_1800C57DC((__int64)v10);
  sub_180049F70((__int64)v11);
  return (unsigned int)v6;
}
