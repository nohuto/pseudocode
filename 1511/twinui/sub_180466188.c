/*
 * XREFs of sub_180466188 @ 0x180466188
 * Callers:
 *     sub_18046458C @ 0x18046458C (sub_18046458C.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180466188(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rsi
  int v4; // edi
  __int64 i; // rbp
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 *v9; // rdx
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = (_QWORD *)(a1 + 16);
  v4 = sub_18051ECDC(a1 + 16, *(unsigned int *)(a2 + 8));
  for ( i = 0LL; v4 >= 0; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= *(_DWORD *)(a2 + 8) )
      break;
    v6 = 0LL;
    v11 = 0LL;
    v7 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 8 * i);
    if ( v7 )
    {
      v4 = sub_1800B7950(&v11, (__int64)&stru_180623148, v7, 1);
      v6 = v11;
    }
    if ( v4 >= 0 )
    {
      v4 = 0;
      v8 = v3[1];
      if ( v8 != v3[3] || (v4 = sub_18051ECDC(v3, v8 + 1), v4 >= 0) )
      {
        v9 = (__int64 *)(*v3 + 8 * v3[1]++);
        if ( v9 )
        {
          *v9 = 0LL;
          if ( v9 != &v11 )
          {
            *v9 = v6;
            v11 = 0LL;
          }
        }
      }
    }
    sub_1800D9E60(&v11);
  }
  return (unsigned int)v4;
}
