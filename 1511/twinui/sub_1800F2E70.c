/*
 * XREFs of sub_1800F2E70 @ 0x1800F2E70
 * Callers:
 *     sub_18012A890 @ 0x18012A890 (sub_18012A890.c)
 * Callees:
 *     sub_1800F4524 @ 0x1800F4524 (sub_1800F4524.c)
 *     sub_1800F4678 @ 0x1800F4678 (sub_1800F4678.c)
 *     sub_180123E40 @ 0x180123E40 (sub_180123E40.c)
 *     sub_18027F834 @ 0x18027F834 (sub_18027F834.c)
 */

__int64 __fastcall sub_1800F2E70(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rax
  __int64 v5; // rbp
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rdx

  v2 = (_QWORD *)(a1 + 120);
  v3 = 0LL;
  if ( *(_QWORD *)(a1 + 128) )
  {
    while ( *(_QWORD *)(*v2 + 8 * v3) != a2 )
    {
      if ( (unsigned __int64)++v3 >= *(_QWORD *)(a1 + 128) )
        goto LABEL_4;
    }
    return 0;
  }
  else
  {
LABEL_4:
    v5 = a1 - 112;
    v6 = -2147023728;
    if ( (unsigned __int8)sub_1800F4678(a1 - 112, a2) )
    {
      v6 = sub_1800F4524(v5, a2);
      if ( v6 >= 0 )
      {
        v8 = v2[1];
        v6 = 0;
        if ( v8 != v2[3] || (v6 = sub_180123E40(v2, v8 + 1), v6 >= 0) )
        {
          v9 = (_QWORD *)(*v2 + 8 * v2[1]++);
          if ( v9 )
            *v9 = a2;
        }
        if ( v6 < 0 )
          sub_18027F834(v7, a2);
      }
    }
  }
  return (unsigned int)v6;
}
