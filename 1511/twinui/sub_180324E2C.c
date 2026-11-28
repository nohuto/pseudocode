/*
 * XREFs of sub_180324E2C @ 0x180324E2C
 * Callers:
 *     sub_180324D0C @ 0x180324D0C (sub_180324D0C.c)
 *     sub_180324D64 @ 0x180324D64 (sub_180324D64.c)
 * Callees:
 *     sub_180315840 @ 0x180315840 (sub_180315840.c)
 *     sub_180324EC4 @ 0x180324EC4 (sub_180324EC4.c)
 */

HLOCAL __fastcall sub_180324E2C(__int64 a1, int a2, __int64 a3)
{
  HLOCAL result; // rax
  HLOCAL v5; // r8
  _DWORD *v6; // rax
  __int64 v7; // rdx
  int v8; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v9; // [rsp+34h] [rbp-1Ch]
  int v10; // [rsp+38h] [rbp-18h]
  HLOCAL hMem; // [rsp+40h] [rbp-10h]
  int v12; // [rsp+68h] [rbp+18h] BYREF
  __int64 v13; // [rsp+70h] [rbp+20h] BYREF

  v13 = a3;
  v12 = a2;
  v8 = 0;
  v10 = 0;
  hMem = 0LL;
  v9 = 31;
  sub_180315840((__int64)&v8, 1, &v12, &v13);
  result = (HLOCAL)sub_180324EC4(a1, &v8, 0LL);
  v5 = hMem;
  if ( hMem )
  {
    if ( v9 )
    {
      v6 = hMem;
      v7 = v9;
      do
      {
        if ( *v6 == 1 )
          *v6 = 2;
        v6 += 4;
        --v7;
      }
      while ( v7 );
    }
    return LocalFree(v5);
  }
  return result;
}
