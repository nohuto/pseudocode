/*
 * XREFs of LedbatAckCallback @ 0x1C0131B7C
 * Callers:
 *     LedbatNotifyEvent @ 0x1C01322E0 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0132080 (LedbatEtwEvent.c)
 *     LedbatManageSlowDownEntry @ 0x1C0132200 (LedbatManageSlowDownEntry.c)
 */

__int64 __fastcall LedbatAckCallback(__int16 *a1, __int64 a2, unsigned int **a3)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r8
  int v8; // ebp
  unsigned int v9; // r14d
  unsigned int *v10; // r8
  unsigned int v11; // r10d
  unsigned int v12; // r9d
  unsigned int v13; // ecx
  int v14; // r8d
  unsigned int v15; // ecx
  int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  int v19; // r9d
  unsigned int v20; // eax
  unsigned int v21; // r8d
  int v22; // r8d
  unsigned int v23; // ecx
  int v24; // r8d
  unsigned int v25; // r9d
  unsigned int *v26; // rdx
  int v27; // r9d
  unsigned int v28; // ecx
  unsigned int *v29; // rcx
  unsigned int v30; // edx
  int *v31; // rcx
  int v32; // eax
  unsigned int v33; // edx

  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 6) )
  {
    if ( v6 < *((_QWORD *)a1 + 3) + *((int *)a1 + 4) )
      goto LABEL_58;
    v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 6) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2LL, v7);
  }
  else if ( *((_DWORD *)a1 + 4) && **a3 <= 2 * *(_DWORD *)(a2 + 8) )
  {
    *((_DWORD *)a1 + 4) = 0;
    *((_QWORD *)a1 + 3) = 0LL;
  }
  v8 = 1;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v31 = (int *)*a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) < 0 )
    {
      v33 = *(_DWORD *)(a2 + 4);
      if ( *v31 < v33 )
        goto LABEL_58;
      v32 = *(_DWORD *)(a2 + 8) + *v31 - v33;
    }
    else
    {
      v32 = *a3[1];
    }
    *v31 = v32;
    goto LABEL_58;
  }
  v9 = *(_DWORD *)(a2 + 4);
  v10 = a3[1];
  v11 = **a3;
  if ( 8 * *(_DWORD *)(a2 + 8) < v9 )
    v9 = 8 * *(_DWORD *)(a2 + 8);
  if ( v11 >= *v10 )
  {
    if ( !(unsigned __int8)LedbatManageSlowDownEntry(a1, v6, a3) )
    {
      v19 = 16;
      if ( (a1[2] + 2 * a1[10] - 1) / a1[2] < 16 )
        v19 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      v20 = *(_DWORD *)(a2 + 8);
      v21 = v20;
      if ( **a3 > v20 )
        v21 = **a3;
      v22 = v9 * v20 / (v19 * v21);
      if ( *a1 < 0 )
      {
        if ( LedbatCfgNoAIMDExperiment )
        {
          v24 = v22 * *a1 / a1[10];
        }
        else
        {
          v25 = v9 >> 1;
          if ( -(v9 * LedbatCfgCwndDecreaseFactor * *a1) / a1[10] < v9 >> 1 )
            v25 = -(v9 * LedbatCfgCwndDecreaseFactor * *a1) / a1[10];
          v24 = v22 - v25;
        }
        v26 = *a3;
        v27 = **a3;
        if ( v27 <= 2 * *(_DWORD *)(a2 + 8) - v24 )
        {
          *v26 = 2 * *(_DWORD *)(a2 + 8);
        }
        else
        {
          *v26 = v27 + v24;
          v28 = *(_DWORD *)(a2 + 16);
          if ( **a3 > v28 )
            **a3 = v28;
        }
        v29 = a3[1];
        v30 = **a3;
        if ( v30 < *v29 )
          *v29 = v30;
      }
      else
      {
        if ( LedbatCfgNoAIMDExperiment )
          v22 = v22 * *a1 / a1[10];
        if ( v22 > 1 )
          v8 = v22;
        **a3 += v8;
        v23 = *(_DWORD *)(a2 + 16);
        if ( **a3 > v23 )
          **a3 = v23;
      }
    }
  }
  else if ( *v10 == -1 && *a1 < a1[10] / 4 )
  {
    *v10 = v11;
  }
  else
  {
    v12 = 16;
    v13 = 16;
    v14 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v14 < 16 )
      v13 = (a1[2] + 2 * a1[10] - 1) / a1[2];
    if ( v9 / v13 <= 1 )
    {
      v16 = 1;
    }
    else
    {
      v15 = 16;
      if ( v14 < 16 )
        v15 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      v16 = v9 / v15;
    }
    v17 = *(_DWORD *)(a2 + 16);
    if ( v11 + v16 < v17 )
    {
      v18 = 16;
      if ( v14 < 16 )
        v18 = (a1[2] + 2 * a1[10] - 1) / a1[2];
      if ( v9 / v18 > 1 )
      {
        if ( v14 < 16 )
          v12 = (a1[2] + 2 * a1[10] - 1) / a1[2];
        v8 = v9 / v12;
      }
      v17 = v11 + v8;
    }
    **a3 = v17;
  }
LABEL_58:
  LedbatEtwEvent(a1, 5LL, v6);
  return 0LL;
}
