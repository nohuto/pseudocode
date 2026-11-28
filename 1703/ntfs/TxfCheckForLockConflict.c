/*
 * XREFs of TxfCheckForLockConflict @ 0x1C00F6000
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00EE4B8 (NtfsCheckFileForDelete.c)
 *     NtfsCheckExistingFile @ 0x1C00F4990 (NtfsCheckExistingFile.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0049038 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTxfVscb @ 0x1C014B9F8 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r13
  int v10; // r10d
  BOOL v11; // r14d
  __int64 v12; // rbx
  int v13; // edx
  __int64 v14; // rsi
  int v15; // ecx
  __int64 i; // rdx
  __int64 v17; // rsi
  volatile signed __int32 *NextChildScb; // rax
  int v19; // r8d
  __int64 v20; // r8
  _DWORD *v21; // rcx
  unsigned __int32 v22; // edx
  __int64 k; // r13
  __int64 v24; // rsi
  int v25; // r12d
  volatile signed __int32 *v26; // r15
  __int64 v27; // rcx
  __int64 j; // rcx
  __int64 v29; // rax
  ULONG HaveUserWritableReferences; // eax
  char v32; // [rsp+50h] [rbp-58h]
  char v33; // [rsp+51h] [rbp-57h]
  char v34; // [rsp+52h] [rbp-56h]
  unsigned int v35; // [rsp+54h] [rbp-54h]
  int v36; // [rsp+58h] [rbp-50h]
  __int64 v37; // [rsp+60h] [rbp-48h]
  __int64 v39; // [rsp+B8h] [rbp+10h]

  v39 = a2;
  v7 = a3;
  v8 = a2;
  v9 = a1;
  v33 = 0;
  v35 = 0;
  v32 = 1;
  v10 = *(_DWORD *)(a1 + 396);
  v11 = (a4 & 0x10D0116) != 0 || (v10 & 6) != 0;
  v37 = 0LL;
  v12 = 0LL;
  v34 = 0;
  if ( (v10 & 8) != 0 )
    return 0LL;
  if ( *(_WORD *)a3 != 1794 )
  {
    v12 = a3;
    v7 = *(_QWORD *)(a3 + 168);
  }
  v13 = *(_DWORD *)(v7 + 260);
  v36 = v13;
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 88) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v7 + 288) + 132LL), 4, 4) != 2 )
  {
    if ( (a4 & 0x10D0116) == 0 && (v10 & 6) == 0 )
      v8 = 0LL;
    v39 = v8;
  }
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
  else
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 24));
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v32 || v35 )
        goto LABEL_92;
      v32 = 0;
      v14 = *(_QWORD *)(v7 + 304);
      v37 = v14;
      if ( !v14 )
        break;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
      v33 = 1;
      if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v14 + 24) + 24LL) + 80LL), 1u);
        v34 = 1;
        if ( v8 )
        {
          if ( v8 == *(_QWORD *)(*(_QWORD *)(v14 + 24) + 232LL) )
            goto LABEL_92;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x80000) == 0 )
        {
          v19 = *(_DWORD *)(v14 + 4);
          if ( (v19 & 0x4000000) != 0 && (a5 & 2) == 0 || (v19 & 0x200000) != 0 && (a5 & 4) == 0 )
          {
            if ( !NtfsStatusDebugFlags )
            {
LABEL_91:
              v35 = -1073741757;
              goto LABEL_92;
            }
            v20 = 2623709LL;
LABEL_90:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v20);
            goto LABEL_91;
          }
        }
        if ( !v11 || a7 )
          goto LABEL_92;
        v21 = *(_DWORD **)(v14 + 24);
        if ( (v21[4] & 0x80000) != 0 )
        {
          if ( v21[109] < 4u )
            TxfRaiseAndAbortAtTopLevelPriv(
              v9,
              (__int64)v21,
              1,
              0,
              1,
              -1073741757,
              (__int64)"TxfCheckForLockConflict",
              (__int64)"TxfCallbacks.c",
              13);
          v22 = v21[108];
          if ( NtfsStatusDebugFlags && v22 )
            NtfsStatusTraceAndDebugInternal(v9, v22, 2623764LL);
          NtfsRaiseStatusInternal(v9, *(_DWORD *)(*(_QWORD *)(v14 + 24) + 432LL), 0, 0, 2623764LL);
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_91;
        v20 = 2623768LL;
        goto LABEL_90;
      }
      v15 = 0;
      for ( i = *(_QWORD *)(v14 + 32); i; i = *(_QWORD *)(i + 72) )
        v15 += *(_DWORD *)(i + 32);
      if ( v8 || !v11 || a6 )
      {
        if ( v15 )
          goto LABEL_92;
        goto LABEL_18;
      }
      v35 = 0;
      if ( !v15 )
      {
LABEL_75:
        for ( j = *(_QWORD *)(v37 + 32); j; j = *(_QWORD *)(j + 72) )
        {
          v29 = *(_QWORD *)(j + 56);
          if ( v29 )
          {
            _InterlockedOr((volatile signed __int32 *)(v29 + 8), 1u);
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(j + 56) + 8LL), 0x20000u);
          }
        }
        *(_DWORD *)(v37 + 4) &= ~8u;
LABEL_18:
        v13 = v36;
        break;
      }
      for ( k = *(_QWORD *)(v14 + 32); k; k = *(_QWORD *)(k + 72) )
      {
        v24 = *(_QWORD *)(k + 56);
        while ( v24 && !v35 )
        {
          v25 = v24;
          v26 = (volatile signed __int32 *)(v24 + 4);
          _InterlockedIncrement((volatile signed __int32 *)(v24 + 4));
          v27 = *(_QWORD *)(v24 + 24);
          if ( v27 && (*(_DWORD *)(v24 + 12) || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v27 + 16), 0LL)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 2623860LL);
            v35 = -1073741757;
          }
          v24 = *(_QWORD *)(v24 + 32);
          if ( *v26 <= 1u )
          {
            TxfDereferenceTxfVscb(v25);
            v32 = 1;
            v33 = 0;
            break;
          }
          _InterlockedDecrement(v26);
        }
        if ( v32 )
          goto LABEL_74;
        if ( v35 )
          break;
      }
      if ( !v35 )
      {
        v8 = v39;
        v9 = a1;
        goto LABEL_75;
      }
LABEL_74:
      v8 = v39;
      v13 = v36;
      v9 = a1;
    }
    if ( v8 && (!a6 || v11 && !a7) )
      break;
LABEL_11:
    v13 = v36;
  }
  if ( v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 2624002LL);
    goto LABEL_83;
  }
  if ( *(_WORD *)(v7 + 172) != *(_WORD *)(v7 + 174) && v11 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 2624032LL);
      v35 = -1072103423;
      goto LABEL_92;
    }
LABEL_83:
    v35 = -1072103423;
    goto LABEL_92;
  }
  v17 = 0LL;
  while ( 1 )
  {
    NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v7, v17, 0);
    v17 = (__int64)NextChildScb;
    if ( !NextChildScb )
    {
      v8 = v39;
      v9 = a1;
      goto LABEL_11;
    }
    if ( (NextChildScb[1] & 0x20) != 0 )
    {
      _InterlockedIncrement(NextChildScb + 49);
      HaveUserWritableReferences = MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)NextChildScb + 34)
                                                                                                 + 16LL));
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 196));
      if ( HaveUserWritableReferences )
        break;
    }
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_83;
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 2624065LL);
  v35 = -1072103423;
LABEL_92:
  if ( v12 )
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
  else
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 24));
  if ( v34 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v37 + 24) + 24LL) + 80LL));
  if ( v33 )
    ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
  return v35;
}
