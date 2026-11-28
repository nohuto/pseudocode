/*
 * XREFs of ProcessCallbackData @ 0x1C0024DD8
 * Callers:
 *     ProcessFunctionDescriptors @ 0x1C0024FF0 (ProcessFunctionDescriptors.c)
 * Callees:
 *     memset @ 0x1C0008A40 (memset.c)
 *     CleanFunctionList @ 0x1C000FEA4 (CleanFunctionList.c)
 */

__int64 __fastcall ProcessCallbackData(__int64 a1, char **a2, unsigned int *a3, _BYTE *a4, unsigned int a5)
{
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  char *PoolWithTag; // rax
  char *v9; // rbp
  unsigned int v10; // r12d
  SIZE_T v11; // r13
  PVOID v12; // rax
  __int64 v13; // rbx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  void *v16; // rcx

  v6 = 0;
  v7 = a5 / 0x50;
  PoolWithTag = (char *)ExAllocatePoolWithTag(
                          SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink),
                          88LL * (a5 / 0x50),
                          0x43627355u);
  v9 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 88LL * (a5 / 0x50));
  v10 = 0;
  if ( v7 )
  {
    while ( 1 )
    {
      v11 = 8 * (unsigned int)(unsigned __int8)a4[80 * v10 + 1];
      v12 = ExAllocatePoolWithTag(SHIDWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink), v11, 0x43627355u);
      v13 = 88LL * v10;
      *(_QWORD *)&v9[v13 + 8] = v12;
      if ( v12 )
        memset(v12, 0, (unsigned int)v11);
      if ( !*(_QWORD *)&v9[v13 + 8] )
        break;
      v9[v13 + 6] = a4[80 * v10 + 1];
      v9[v13 + 4] = v10;
      *(_DWORD *)&v9[v13] = 1668183366;
      v9[v13 + 5] = *(_BYTE *)(**(_QWORD **)&a4[80 * v10 + 8] + 2LL);
      if ( (*(_DWORD *)&a4[80 * v10 + 64] & 1) != 0 )
        *(_DWORD *)&v9[v13 + 80] |= 1u;
      v14 = 0;
      if ( a4[80 * v10 + 1] )
      {
        do
        {
          v15 = *(_QWORD *)(a1 + 88);
          if ( v15 )
          {
            while ( *(_BYTE *)(*(_QWORD *)v15 + 2LL) != *(_BYTE *)(*(_QWORD *)(*(_QWORD *)&a4[80 * v10 + 8] + 8LL * v14)
                                                                 + 2LL) )
            {
              v15 += 16LL;
              if ( !v15 )
                goto LABEL_14;
            }
            *(_QWORD *)(*(_QWORD *)&v9[v13 + 8] + 8LL * v14) = v15;
          }
LABEL_14:
          ++v14;
        }
        while ( v14 < (unsigned __int8)a4[80 * v10 + 1] );
        v6 = 0;
      }
      v16 = *(void **)&a4[80 * v10 + 8];
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
        *(_QWORD *)&a4[80 * v10 + 8] = 0LL;
      }
      if ( *(_QWORD *)&a4[80 * v10 + 24] )
        *(_OWORD *)&v9[v13 + 24] = *(_OWORD *)&a4[80 * v10 + 16];
      if ( *(_QWORD *)&a4[80 * v10 + 40] )
        *(_OWORD *)&v9[v13 + 40] = *(_OWORD *)&a4[80 * v10 + 32];
      if ( *(_QWORD *)&a4[80 * v10 + 56] )
        *(_OWORD *)&v9[v13 + 56] = *(_OWORD *)&a4[80 * v10 + 48];
      if ( ++v10 >= v7 )
        goto LABEL_25;
    }
    v6 = -1073741670;
    CleanFunctionList(v9, v7);
    *a2 = 0LL;
    *a3 = 0;
  }
  else
  {
LABEL_25:
    *a2 = v9;
    *a3 = v7;
    if ( a4 )
      ExFreePoolWithTag(a4, 0);
  }
  return v6;
}
