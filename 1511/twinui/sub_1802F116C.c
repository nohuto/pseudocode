/*
 * XREFs of sub_1802F116C @ 0x1802F116C
 * Callers:
 *     sub_1802EEF70 @ 0x1802EEF70 (sub_1802EEF70.c)
 *     sub_1802EF5E0 @ 0x1802EF5E0 (sub_1802EF5E0.c)
 * Callees:
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_1802F1414 @ 0x1802F1414 (sub_1802F1414.c)
 */

__int64 __fastcall sub_1802F116C(__int64 a1, unsigned __int64 a2, __int64 a3, _QWORD *a4)
{
  int v4; // r10d
  unsigned __int64 v6; // rsi
  IMalloc_vtbl *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx

  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( v6 >= a2 )
      break;
    if ( (unsigned __int8)sub_1802F1414(a1, a3) )
    {
      v11 = a4[1];
      v4 = 0;
      if ( v11 != a4[3] || (v4 = sub_1802EB948((__int64)a4, v11 + 1, v10), v4 >= 0) )
      {
        ++a4[1];
        v12 = 56LL * a4[1] + *a4 - 56LL;
        if ( v12 )
        {
          *(_OWORD *)v12 = *(_OWORD *)a3;
          *(_OWORD *)(v12 + 16) = *(_OWORD *)(a3 + 16);
          *(_OWORD *)(v12 + 32) = *(_OWORD *)(a3 + 32);
          *(_QWORD *)(v12 + 48) = *(_QWORD *)(a3 + 48);
        }
      }
    }
    ++v6;
    a3 += 56LL;
  }
  while ( v4 >= 0 );
  return (unsigned int)v4;
}
