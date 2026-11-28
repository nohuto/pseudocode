/*
 * XREFs of sub_18034D80C @ 0x18034D80C
 * Callers:
 *     sub_18034D364 @ 0x18034D364 (sub_18034D364.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_18034DC3C @ 0x18034DC3C (sub_18034DC3C.c)
 */

__int64 __fastcall sub_18034D80C(__int64 a1, char a2, __int64 a3)
{
  bool v4; // zf
  unsigned int v5; // edx
  int v7; // ebx
  int v8; // edi
  __int64 v9; // r8
  _QWORD v11[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v12; // [rsp+88h] [rbp+28h] BYREF
  const WCHAR *v13; // [rsp+98h] [rbp+38h] BYREF

  memset(v11, 0, 24);
  v4 = a2 == 0;
  v5 = 4280;
  v7 = -2147467259;
  if ( !v4 )
    v5 = 4281;
  if ( sub_1800C6650((HMODULE)&_ImageBase, v5, a3, &v13, &v12) )
    v7 = sub_1800C58B0((__int64)v11, (__int64)v13, (unsigned __int16)v12);
  if ( v7 >= 0 )
  {
    v8 = 0;
    if ( *(_DWORD *)(a1 + 8) == 1 )
      v8 = 4;
    v7 = sub_18034DC3C(a1, a3, 0LL, 3000LL, 38, v11[0], v8 | 1u);
    if ( v7 >= 0 )
    {
      v7 = -2147467259;
      if ( sub_1800C6650((HMODULE)&_ImageBase, 0x10BAu, v9, &v13, &v12) )
        v7 = sub_1800C58B0((__int64)v11, (__int64)v13, (unsigned __int16)v12);
      if ( v7 >= 0 )
        v7 = sub_18034DC3C(a1, a3, 0LL, 3001LL, 38, v11[0], v8 | 2u);
    }
  }
  sub_1800C57DC((__int64)v11);
  return (unsigned int)v7;
}
