/*
 * XREFs of sub_1805C5820 @ 0x1805C5820
 * Callers:
 *     sub_1805C519C @ 0x1805C519C (sub_1805C519C.c)
 *     sub_1805C5544 @ 0x1805C5544 (sub_1805C5544.c)
 *     sub_1805C56B0 @ 0x1805C56B0 (sub_1805C56B0.c)
 * Callees:
 *     sub_180286080 @ 0x180286080 (sub_180286080.c)
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 *     sub_180308AEC @ 0x180308AEC (sub_180308AEC.c)
 *     sub_180398488 @ 0x180398488 (sub_180398488.c)
 *     sub_180398610 @ 0x180398610 (sub_180398610.c)
 */

unsigned int *__fastcall sub_1805C5820(int *a1, unsigned int *a2, float a3, int a4, unsigned int *a5)
{
  unsigned int *v5; // rsi
  int v7; // eax
  unsigned int *v10; // rdi
  unsigned int v11; // r8d
  __int64 v12; // rcx
  unsigned int v13; // r8d
  int v14; // r9d
  int v15; // r9d
  int v16; // r9d
  int *v17; // rax
  __int64 v18; // rcx
  bool v19; // sf
  unsigned int v20; // eax
  unsigned int v21; // eax
  int v23; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v24; // [rsp+68h] [rbp+38h] BYREF

  v5 = a2 + 1;
  *a2 = 0;
  a2[1] = 0;
  v7 = a1[40];
  if ( v7 < 0 )
  {
LABEL_12:
    v17 = sub_180286080(&v23, (int *)&unk_18075DF98, (int)(float)((float)*a1 * a3), 100);
    v18 = *(_QWORD *)v17;
    v19 = (int)*(_QWORD *)v17 < 0;
    *(_QWORD *)a2 = *(_QWORD *)v17;
    v20 = v18;
    if ( v19 )
      v20 = 0;
    *a2 = v20;
    goto LABEL_15;
  }
  if ( v7 > 1 )
  {
    if ( v7 == 4 )
    {
      v10 = a5;
      if ( a5 )
        v11 = *a5;
      else
        v11 = 10;
      *a2 = sub_1802C92AC((__int64)a1, (const WCHAR *)L"Layout_SummaryGridTilePadding_Cx", v11);
      if ( v10 )
        v13 = v10[1];
      else
        v13 = 10;
      *v5 = sub_1802C92AC(v12, (const WCHAR *)L"Layout_SummaryGridTilePadding_Cy", v13);
      v23 = 100;
      v24 = 0;
      *a2 = sub_180308AEC(a2, &v24, (unsigned int *)&v23);
      v23 = v14;
      v24 = 0;
      *v5 = sub_180308AEC(v5, &v24, (unsigned int *)&v23);
      *(_QWORD *)a2 = *(_QWORD *)sub_180286080(&v23, (int *)a2, (int)(float)((float)*a1 * a3), v15);
      return a2;
    }
    goto LABEL_12;
  }
  *v5 = sub_180398610(10LL);
  v23 = 100;
  v24 = 0;
  *v5 = (int)(float)((float)(int)sub_180308AEC(v5, &v24, (unsigned int *)&v23) * a3);
  *v5 += -2 * sub_180398488((unsigned int)(v16 - 98), *a1, a4);
LABEL_15:
  v21 = *v5;
  if ( (*v5 & 0x80000000) != 0 )
    v21 = 0;
  *v5 = v21;
  return a2;
}
