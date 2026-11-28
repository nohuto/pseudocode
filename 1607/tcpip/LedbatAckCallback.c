/*
 * XREFs of LedbatAckCallback @ 0x1C0133CC0
 * Callers:
 *     LedbatNotifyEvent @ 0x1C01344D0 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0134294 (LedbatEtwEvent.c)
 *     LedbatManageSlowDownEntry @ 0x1C01343FC (LedbatManageSlowDownEntry.c)
 */

__int64 __fastcall LedbatAckCallback(__int16 *a1, __int64 a2, int **a3)
{
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // r8
  int v8; // r14d
  unsigned int v9; // ebp
  unsigned int v10; // ecx
  int *v11; // rax
  int *v12; // rcx
  int v13; // eax
  unsigned int v14; // r9d
  unsigned int v15; // ecx
  unsigned int v16; // ecx
  int v17; // ecx
  unsigned int *v18; // rdx
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  int v21; // r9d
  unsigned int v22; // eax
  int v23; // r8d
  int v24; // r9d
  unsigned int v25; // ecx
  int v26; // r9d
  unsigned int v27; // r10d
  int *v28; // rdx
  int v29; // r8d
  unsigned int v30; // ecx
  int *v31; // rcx
  unsigned int v32; // edx
  unsigned int v33; // r9d

  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 6) )
  {
    if ( v6 < *((_QWORD *)a1 + 3) + *((int *)a1 + 4) )
      goto LABEL_62;
    v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 6) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2LL, v7);
  }
  else if ( *((_DWORD *)a1 + 4) && **a3 <= (unsigned int)(2 * *(_DWORD *)(a2 + 8)) )
  {
    *((_DWORD *)a1 + 4) = 0;
    *((_QWORD *)a1 + 3) = 0LL;
  }
  v8 = 1;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v12 = *a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) >= 0 )
    {
      v11 = a3[1];
      goto LABEL_14;
    }
    v33 = *(_DWORD *)(a2 + 4);
    if ( *v12 >= v33 )
    {
      v13 = *v12 + *(_DWORD *)(a2 + 8) - v33;
      goto LABEL_61;
    }
  }
  else
  {
    v9 = *(_DWORD *)(a2 + 4);
    if ( 8 * *(_DWORD *)(a2 + 8) < v9 )
      v9 = 8 * *(_DWORD *)(a2 + 8);
    v10 = *a3[1];
    if ( **a3 >= v10 )
    {
      if ( !(unsigned __int8)LedbatManageSlowDownEntry(a1, v6, a3) )
      {
        v21 = 16;
        if ( (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2] < 16 )
          v21 = (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2];
        v22 = *(_DWORD *)(a2 + 8);
        v23 = v22;
        if ( **a3 > v22 )
          v23 = **a3;
        v24 = v9 * v22 / (v21 * v23);
        if ( *a1 < 0 )
        {
          if ( LedbatCfgNoAIMDExperiment )
          {
            v26 = v24 * *a1 / LedbatCfgTargetDelay;
          }
          else
          {
            v27 = v9 >> 1;
            if ( -(v9 * LedbatCfgCwndDecreaseFactor * *a1) / LedbatCfgTargetDelay < v9 >> 1 )
              v27 = -(v9 * LedbatCfgCwndDecreaseFactor * *a1) / LedbatCfgTargetDelay;
            v26 = v24 - v27;
          }
          v28 = *a3;
          v29 = **a3;
          if ( v29 <= 2 * *(_DWORD *)(a2 + 8) - v26 )
          {
            *v28 = 2 * *(_DWORD *)(a2 + 8);
          }
          else
          {
            *v28 = v29 + v26;
            v30 = *(_DWORD *)(a2 + 16);
            if ( **a3 > v30 )
              **a3 = v30;
          }
          v31 = a3[1];
          v32 = **a3;
          if ( v32 < *v31 )
            *v31 = v32;
        }
        else
        {
          if ( LedbatCfgNoAIMDExperiment )
            v24 = v24 * *a1 / LedbatCfgTargetDelay;
          if ( v24 > 1 )
            v8 = v24;
          **a3 += v8;
          v25 = *(_DWORD *)(a2 + 16);
          if ( **a3 > v25 )
            **a3 = v25;
        }
      }
    }
    else
    {
      if ( v10 == -1 && *a1 < LedbatCfgTargetDelay / 4 )
      {
        v11 = *a3;
        v12 = a3[1];
LABEL_14:
        v13 = *v11;
LABEL_61:
        *v12 = v13;
        goto LABEL_62;
      }
      v14 = 16;
      if ( (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2] >= 16 )
        v15 = 16;
      else
        v15 = (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2];
      if ( v9 / v15 <= 1 )
      {
        v17 = 1;
      }
      else
      {
        if ( (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2] >= 16 )
          v16 = 16;
        else
          v16 = (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2];
        v17 = v9 / v16;
      }
      v18 = (unsigned int *)*a3;
      v19 = *(_DWORD *)(a2 + 16);
      if ( **a3 + v17 < v19 )
      {
        if ( (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2] >= 16 )
          v20 = 16;
        else
          v20 = (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2];
        if ( v9 / v20 > 1 )
        {
          if ( (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2] < 16 )
            v14 = (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2];
          v8 = v9 / v14;
        }
        v18 = (unsigned int *)*a3;
        v19 = v8 + **a3;
      }
      *v18 = v19;
    }
  }
LABEL_62:
  LedbatEtwEvent(a1, 5LL, v6);
  return 0LL;
}
