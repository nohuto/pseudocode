/*
 * XREFs of LedbatManageSlowDownEntry @ 0x1C013255C
 * Callers:
 *     LedbatAckCallback @ 0x1C00A8A1C (LedbatAckCallback.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00A8C70 (LedbatEtwEvent.c)
 */

char __fastcall LedbatManageSlowDownEntry(__int64 a1, unsigned __int64 a2, unsigned int **a3, int a4)
{
  char v4; // bl
  __int64 v8; // rcx
  int v9; // eax
  char v10; // dl
  unsigned int v11; // edx
  int v12; // eax

  v4 = 0;
  if ( LedbatCfgNoSlowDownExperiment )
    return 0;
  v8 = *(int *)(a1 + 16);
  if ( !(_DWORD)v8 )
  {
    if ( *(_QWORD *)(a1 + 24) )
    {
      v9 = 100 * ((int)a2 - *(_DWORD *)(a1 + 24)) / LedbatCfgSlowDownPercentage;
    }
    else
    {
      v9 = 2 * *(__int16 *)(a1 + 2);
      *(_QWORD *)(a1 + 24) = a2;
    }
    *(_DWORD *)(a1 + 16) = v9;
    v10 = 3;
    goto LABEL_14;
  }
  if ( a2 >= *(_QWORD *)(a1 + 24) + v8 )
  {
    v11 = **a3;
    if ( v11 != *a3[1] && v11 >= 4 * a4 || (int)v8 >= 0x100000 )
    {
      v12 = *(__int16 *)(a1 + 2);
      v4 = 1;
      *(_BYTE *)(a1 + 6) = 1;
      *(_DWORD *)(a1 + 16) = 2 * v12;
      v10 = 1;
      *(_QWORD *)(a1 + 24) = a2;
      *a3[1] = **a3;
      **a3 = 2 * a4;
LABEL_14:
      LedbatEtwEvent((__int16 *)a1, v10, a2);
      return v4;
    }
    *(_DWORD *)(a1 + 16) = v8 + *(__int16 *)(a1 + 2);
  }
  return v4;
}
