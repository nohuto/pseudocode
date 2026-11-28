/*
 * XREFs of sub_1802F1230 @ 0x1802F1230
 * Callers:
 *     sub_1802EF9C0 @ 0x1802EF9C0 (sub_1802EF9C0.c)
 * Callees:
 *     sub_1802EB948 @ 0x1802EB948 (sub_1802EB948.c)
 *     sub_1802EE0D8 @ 0x1802EE0D8 (sub_1802EE0D8.c)
 *     sub_1802F1414 @ 0x1802F1414 (sub_1802F1414.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1802F1230(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 *a4, _QWORD *a5, __int64 *a6)
{
  int v6; // edi
  unsigned __int64 i; // rbp
  char v12; // al
  __int64 v13; // rdx
  __int64 *v14; // rcx
  IMalloc_vtbl *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  _DWORD *v22; // rax

  v6 = 0;
  for ( i = 0LL; i < a2; ++i )
  {
    v12 = sub_1802F1414(a1, a3);
    v14 = (__int64 *)(a1 + 40);
    if ( !v12 )
    {
      if ( (int)sub_1802EE0D8(v14, v13) >= 0 )
      {
        v21 = a5[1];
        if ( v21 != a5[3] || (int)sub_1805C9B7C(a5, v21 + 1) >= 0 )
        {
          v22 = (_DWORD *)(*a5 + 4 * a5[1]++);
          if ( v22 )
            *v22 = *(_DWORD *)a3;
        }
      }
      goto LABEL_18;
    }
    v6 = 0;
    if ( (int)sub_1802EE0D8(v14, v13) < 0 )
    {
      v19 = a6[1];
      if ( v19 != a6[3] || (v6 = sub_1802EB948((__int64)a6, v19 + 1, v15), v6 >= 0) )
      {
        ++a6[1];
        v17 = 56 * a6[1];
        v18 = *a6;
LABEL_11:
        v20 = v17 + v18 - 56;
        if ( v20 )
        {
          *(_OWORD *)v20 = *(_OWORD *)a3;
          *(_OWORD *)(v20 + 16) = *(_OWORD *)(a3 + 16);
          *(_OWORD *)(v20 + 32) = *(_OWORD *)(a3 + 32);
          *(_QWORD *)(v20 + 48) = *(_QWORD *)(a3 + 48);
        }
      }
    }
    else
    {
      v16 = a4[1];
      if ( v16 != a4[3] || (v6 = sub_1802EB948((__int64)a4, v16 + 1, v15), v6 >= 0) )
      {
        ++a4[1];
        v17 = 56 * a4[1];
        v18 = *a4;
        goto LABEL_11;
      }
    }
LABEL_18:
    a3 += 56LL;
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  return (unsigned int)v6;
}
