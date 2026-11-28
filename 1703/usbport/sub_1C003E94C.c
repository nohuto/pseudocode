/*
 * XREFs of sub_1C003E94C @ 0x1C003E94C
 * Callers:
 *     sub_1C003F918 @ 0x1C003F918 (sub_1C003F918.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001DDA8 @ 0x1C001DDA8 (sub_1C001DDA8.c)
 *     sub_1C0040508 @ 0x1C0040508 (sub_1C0040508.c)
 *     sub_1C0040548 @ 0x1C0040548 (sub_1C0040548.c)
 */

__int64 __fastcall sub_1C003E94C(__int64 a1, int *a2, unsigned int *a3, unsigned int *a4)
{
  int *v4; // rsi
  _DWORD *v9; // rdi
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // eax
  int v17; // r8d
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  __int64 result; // rax

  v4 = *(int **)(a1 + 64);
  v9 = 0LL;
  sub_1C0014520((ULONG_PTR)v4, *v4, 0x4F444648u);
  a2[5] = sub_1C0040508(a4[12]);
  a2[6] = sub_1C0040548(a4[11]);
  a2[2] = sub_1C0040508(a3[12]);
  v10 = sub_1C0040548(a3[11]);
  v11 = *a2;
  a2[3] = v10;
  v12 = v11 - 101;
  if ( v12 )
  {
    v13 = v12 - 1;
    if ( v13 )
    {
      v14 = v13 - 1;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          if ( v15 != 1 )
            goto LABEL_20;
          a2[4] = sub_1C0040508(a4[9]);
          v16 = sub_1C0040508(a3[9]);
          v17 = 5;
        }
        else
        {
          a2[4] = sub_1C0040508(a4[8]);
          v16 = sub_1C0040508(a3[8]);
          v17 = 4;
        }
      }
      else
      {
        a2[4] = sub_1C0040508(a4[7]);
        v16 = sub_1C0040508(a3[7]);
        v17 = 3;
      }
    }
    else
    {
      a2[4] = sub_1C0040508(a4[6]);
      v16 = sub_1C0040508(a3[6]);
      v17 = 2;
    }
    a2[1] = v16;
    v9 = sub_1C001DDA8(a1, v4 + 426, v17);
  }
  else
  {
    a2[4] = sub_1C0040508(a4[5]);
    a2[1] = sub_1C0040508(a3[5]);
  }
  if ( !v9 )
    goto LABEL_20;
  v18 = v9[2];
  if ( !v18 )
  {
    *((_WORD *)a2 + 16) = 257;
    goto LABEL_21;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
LABEL_20:
    *((_WORD *)a2 + 16) = 0;
    goto LABEL_21;
  }
  v20 = v19 - 1;
  if ( v20 )
  {
    if ( v20 == 1 )
      *((_WORD *)a2 + 16) = 1;
  }
  else
  {
    *((_WORD *)a2 + 16) = 256;
  }
LABEL_21:
  result = sub_1C0040548((unsigned int)v4[421]);
  a2[7] = result;
  return result;
}
