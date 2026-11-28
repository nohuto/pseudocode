/*
 * XREFs of sub_18001C10C @ 0x18001C10C
 * Callers:
 *     sub_180019340 @ 0x180019340 (sub_180019340.c)
 *     sub_18001BD94 @ 0x18001BD94 (sub_18001BD94.c)
 *     sub_1804E6870 @ 0x1804E6870 (sub_1804E6870.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001C10C(__int64 a1, int a2, __int64 a3)
{
  float v3; // xmm2_4
  float *v4; // rax
  float v5; // xmm3_4

  v3 = -1.0;
  v4 = (float *)&unk_1805F1360;
  v5 = -1.0;
  while ( *(_DWORD *)v4 != a2 )
  {
    v4 += 3;
    if ( v4 == (float *)off_1805F13C0 )
      goto LABEL_6;
  }
  v3 = v4[1];
  v5 = v4[2];
LABEL_6:
  *(_OWORD *)a1 = *(_OWORD *)a3;
  if ( a2 > 0 )
  {
    if ( a2 <= 3 )
    {
      if ( a2 == 1 )
      {
        *(_DWORD *)(a1 + 8) = (int)(float)((float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3) + (float)*(int *)a3);
      }
      else if ( a2 == 3 )
      {
        *(_DWORD *)a1 = (int)(float)((float)*(int *)(a3 + 8) - (float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3));
      }
      *(_DWORD *)(a1 + 12) = (int)(float)((float)((float)(*(_DWORD *)(a3 + 12) - *(_DWORD *)(a3 + 4)) * v5)
                                        + (float)*(int *)(a3 + 4));
    }
    else if ( a2 == 4 )
    {
      *(_DWORD *)a1 = (int)(float)((float)*(int *)(a3 + 8) - (float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3));
    }
    else if ( a2 <= 7 )
    {
      if ( a2 == 5 )
      {
        *(_DWORD *)a1 = (int)(float)((float)*(int *)(a3 + 8) - (float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3));
      }
      else if ( a2 == 7 )
      {
        *(_DWORD *)(a1 + 8) = (int)(float)((float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3) + (float)*(int *)a3);
      }
      *(_DWORD *)(a1 + 4) = (int)(float)((float)*(int *)(a3 + 12)
                                       - (float)((float)(*(_DWORD *)(a3 + 12) - *(_DWORD *)(a3 + 4)) * v5));
    }
    else if ( a2 == 8 )
    {
      *(_DWORD *)(a1 + 8) = (int)(float)((float)((float)(*(_DWORD *)(a3 + 8) - *(_DWORD *)a3) * v3) + (float)*(int *)a3);
    }
  }
  return a1;
}
