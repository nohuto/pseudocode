/*
 * XREFs of sub_1802F7E68 @ 0x1802F7E68
 * Callers:
 *     sub_1802F922C @ 0x1802F922C (sub_1802F922C.c)
 *     sub_1802F953C @ 0x1802F953C (sub_1802F953C.c)
 * Callees:
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1802F0274 @ 0x1802F0274 (sub_1802F0274.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802F7E68(__int64 a1, _QWORD *a2, __int64 *a3, _QWORD *a4)
{
  int v4; // r10d
  unsigned __int64 i; // rdi
  _DWORD *v9; // rsi
  __int64 v10; // rdx
  _DWORD *v11; // rdx

  v4 = 0;
  for ( i = 0LL; i < a2[1]; ++i )
  {
    if ( v4 < 0 )
      break;
    v9 = (_DWORD *)(*a2 + 4 * i);
    if ( (int)sub_1802EE0D8(a3, (__int64)v9) < 0 )
    {
      v10 = a4[1];
      v4 = 0;
      if ( v10 != a4[3] || (v4 = sub_1805C9B7C(a4, v10 + 1), v4 >= 0) )
      {
        v11 = (_DWORD *)(*a4 + 4 * a4[1]++);
        if ( v11 )
          *v11 = *v9;
      }
    }
    else
    {
      v4 = sub_1802F0274(a3, (__int64)v9);
    }
  }
  return (unsigned int)v4;
}
