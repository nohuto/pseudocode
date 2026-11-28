/*
 * XREFs of sub_1802F4DB0 @ 0x1802F4DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802F5348 @ 0x1802F5348 (sub_1802F5348.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802F4DB0(__int64 a1, unsigned __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // r8
  int v9; // edx
  unsigned __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r14
  _DWORD *v13; // r8

  if ( (unsigned __int8)sub_1802F5348() )
    return 2147942487LL;
  v9 = 0;
  v10 = a2 + v7;
  while ( a2 < v10 && v9 >= 0 )
  {
    v11 = a4[1];
    v9 = 0;
    v12 = *(_QWORD *)(a1 + 40);
    if ( v11 != a4[3] || (v9 = sub_1805C9B7C(a4, v11 + 1), v9 >= 0) )
    {
      v13 = (_DWORD *)(*a4 + 4 * a4[1]++);
      if ( v13 )
        *v13 = *(_DWORD *)(v12 + 4 * a2);
    }
    ++a2;
  }
  return (unsigned int)v9;
}
