/*
 * XREFs of LedbatAckCallback @ 0x1C00A8A1C
 * Callers:
 *     LedbatNotifyEvent @ 0x1C00A8740 (LedbatNotifyEvent.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00A8C70 (LedbatEtwEvent.c)
 *     LedbatManageSlowDownEntry @ 0x1C013255C (LedbatManageSlowDownEntry.c)
 */

__int64 __fastcall LedbatAckCallback(__int16 *a1, __int64 a2, int **a3)
{
  unsigned __int64 v6; // r15
  int v7; // r14d
  unsigned int v8; // ebp
  unsigned int v9; // ecx
  unsigned int v10; // r9d
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  int v13; // ecx
  int *v14; // rdx
  unsigned int v15; // r8d
  unsigned int v16; // ecx
  unsigned __int64 v18; // r8
  int *v19; // rax
  int *v20; // rcx
  int v21; // eax
  int v22; // r9d
  int v23; // r9d
  unsigned int v24; // ecx
  int v25; // r9d
  unsigned int v26; // r10d
  int *v27; // rdx
  int v28; // r8d
  unsigned int v29; // ecx
  int *v30; // rcx
  unsigned int v31; // edx
  unsigned int v32; // r9d

  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
  if ( *((_BYTE *)a1 + 6) )
  {
    if ( v6 < *((_QWORD *)a1 + 3) + *((int *)a1 + 4) )
      goto LABEL_24;
    v18 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    *((_BYTE *)a1 + 6) = 0;
    *((_DWORD *)a1 + 4) = 0;
    LedbatEtwEvent(a1, 2LL, v18);
  }
  else if ( *((_DWORD *)a1 + 4) && **a3 <= (unsigned int)(2 * *(_DWORD *)(a2 + 8)) )
  {
    *((_DWORD *)a1 + 4) = 0;
    *((_QWORD *)a1 + 3) = 0LL;
  }
  v7 = 1;
  if ( (*(_BYTE *)(a2 + 24) & 1) != 0 )
  {
    v20 = *a3;
    if ( *(_DWORD *)a2 - *(_DWORD *)(a2 + 36) < 0 )
    {
      v32 = *(_DWORD *)(a2 + 4);
      if ( *v20 < v32 )
        goto LABEL_24;
      v21 = *v20 + *(_DWORD *)(a2 + 8) - v32;
LABEL_60:
      *v20 = v21;
      goto LABEL_24;
    }
    v19 = a3[1];
LABEL_35:
    v21 = *v19;
    goto LABEL_60;
  }
  v8 = *(_DWORD *)(a2 + 4);
  if ( 8 * *(_DWORD *)(a2 + 8) < v8 )
    v8 = 8 * *(_DWORD *)(a2 + 8);
  v9 = *a3[1];
  if ( **a3 < v9 )
  {
    if ( v9 != -1 || *a1 >= LedbatCfgTargetDelay / 4 )
    {
      v10 = 16;
      if ( (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2] >= 16 )
        v11 = 16;
      else
        v11 = (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2];
      if ( v8 / v11 <= 1 )
      {
        v13 = 1;
      }
      else
      {
        if ( (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2] >= 16 )
          v12 = 16;
        else
          v12 = (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2];
        v13 = v8 / v12;
      }
      v14 = *a3;
      v15 = *(_DWORD *)(a2 + 16);
      if ( **a3 + v13 < v15 )
      {
        if ( (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2] >= 16 )
          v16 = 16;
        else
          v16 = (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2];
        if ( v8 / v16 > 1 )
        {
          if ( (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2] < 16 )
            v10 = (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2];
          v7 = v8 / v10;
        }
        v14 = *a3;
        v15 = v7 + **a3;
      }
      *v14 = v15;
      goto LABEL_24;
    }
    v19 = *a3;
    v20 = a3[1];
    goto LABEL_35;
  }
  if ( !(unsigned __int8)LedbatManageSlowDownEntry(a1, v6, a3) )
  {
    v22 = 16;
    if ( (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2] < 16 )
      v22 = (a1[2] + 2 * LedbatCfgTargetDelay - 1) / a1[2];
    v23 = v8 * *(_DWORD *)(a2 + 8) / (v22 * **a3);
    if ( *a1 < 0 )
    {
      if ( LedbatCfgNoAIMDExperiment )
      {
        v25 = v23 * *a1 / LedbatCfgTargetDelay;
      }
      else
      {
        v26 = v8 >> 1;
        if ( -(v8 * LedbatCfgCwndDecreaseFactor * *a1) / LedbatCfgTargetDelay < v8 >> 1 )
          v26 = -(v8 * LedbatCfgCwndDecreaseFactor * *a1) / LedbatCfgTargetDelay;
        v25 = v23 - v26;
      }
      v27 = *a3;
      v28 = **a3;
      if ( v28 <= 2 * *(_DWORD *)(a2 + 8) - v25 )
      {
        *v27 = 2 * *(_DWORD *)(a2 + 8);
      }
      else
      {
        *v27 = v28 + v25;
        v29 = *(_DWORD *)(a2 + 16);
        if ( **a3 > v29 )
          **a3 = v29;
      }
      v30 = a3[1];
      v31 = **a3;
      if ( v31 < *v30 )
        *v30 = v31;
    }
    else
    {
      if ( LedbatCfgNoAIMDExperiment )
        v23 = v23 * *a1 / LedbatCfgTargetDelay;
      if ( v23 > 1 )
        v7 = v23;
      **a3 += v7;
      v24 = *(_DWORD *)(a2 + 16);
      if ( **a3 > v24 )
        **a3 = v24;
    }
  }
LABEL_24:
  LedbatEtwEvent(a1, 5LL, v6);
  return 0LL;
}
