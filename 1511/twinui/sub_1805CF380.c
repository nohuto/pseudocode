/*
 * XREFs of sub_1805CF380 @ 0x1805CF380
 * Callers:
 *     sub_1805CF440 @ 0x1805CF440 (sub_1805CF440.c)
 *     sub_1805CFB74 @ 0x1805CFB74 (sub_1805CFB74.c)
 *     sub_1805CFC6C @ 0x1805CFC6C (sub_1805CFC6C.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1805D57A8 @ 0x1805D57A8 (sub_1805D57A8.c)
 */

__int64 __fastcall sub_1805CF380(__int64 a1, __int64 a2, __int64 a3, char a4, unsigned int a5)
{
  char v5; // di
  int v8; // ebx
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  const WCHAR *v11; // rdx
  const WCHAR *v13; // [rsp+30h] [rbp-28h] BYREF
  void *v14[4]; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int16 v15; // [rsp+78h] [rbp+20h] BYREF

  memset(v14, 0, 24);
  v5 = a3;
  if ( a4 )
  {
    v8 = -2147467259;
    if ( !sub_1800C6650((HMODULE)&_ImageBase, a5, a3, &v13, &v15) )
      goto LABEL_6;
    v10 = v15;
    v11 = v13;
  }
  else
  {
    v10 = -1LL;
    v11 = &pszDefault;
  }
  v8 = sub_180264E88(v14, (__int64)v11, v10);
LABEL_6:
  if ( v8 >= 0 )
  {
    LOBYTE(v9) = v5;
    sub_1805D57A8(*(_QWORD *)(a1 + 440), a2, v14[0], v9);
  }
  sub_180049F70((__int64)v14);
  return (unsigned int)v8;
}
