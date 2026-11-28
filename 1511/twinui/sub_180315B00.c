/*
 * XREFs of sub_180315B00 @ 0x180315B00
 * Callers:
 *     sub_180314BB0 @ 0x180314BB0 (sub_180314BB0.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     sub_1803245B4 @ 0x1803245B4 (sub_1803245B4.c)
 *     sub_18034130C @ 0x18034130C (sub_18034130C.c)
 *     sub_180341664 @ 0x180341664 (sub_180341664.c)
 */

__int64 __fastcall sub_180315B00(__int64 a1, int a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  int v9; // edx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rax

  if ( a5 )
    *a5 = 0LL;
  v9 = sub_1803245B4(a1);
  if ( v9 >= 0 )
  {
    v10 = *(_DWORD *)(a1 + 4);
    if ( *(_DWORD *)a1 <= v10 >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= v10 >> 2 )
        goto LABEL_9;
      v11 = v10;
    }
    else
    {
      v11 = 2 * v10 - 1;
    }
    v9 = sub_18034130C(a1, v11);
LABEL_9:
    if ( v9 >= 0 )
    {
      v12 = sub_180341664(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a3);
      if ( *(_DWORD *)v12 == 1 )
      {
        if ( a2 )
        {
          return (unsigned int)-2147024809;
        }
        else
        {
          v9 = 0;
          if ( a5 )
            *a5 = *(_QWORD *)(v12 + 16);
          *(_QWORD *)(v12 + 16) = *a4;
        }
      }
      else
      {
        if ( *(_DWORD *)v12 == 2 )
          --*(_DWORD *)(a1 + 8);
        *(_QWORD *)(v12 + 8) = *a3;
        *(_QWORD *)(v12 + 16) = *a4;
        *(_DWORD *)v12 = 1;
        ++*(_DWORD *)a1;
        return 0;
      }
    }
  }
  return (unsigned int)v9;
}
