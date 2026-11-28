/*
 * XREFs of TxfCheckForLockConflict @ 0x1C00CBA80
 * Callers:
 *     NtfsCheckFileForDelete @ 0x1C00AA64C (NtfsCheckFileForDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckExistingFile @ 0x1C00CA5D0 (NtfsCheckExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004C698 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTxfVscb @ 0x1C0164B2C (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  __int64 v7; // rdi
  __int64 v9; // r13
  int v10; // r10d
  BOOL v11; // r14d
  __int64 v12; // rbx
  int v13; // edx
  __int64 v14; // rsi
  int v15; // ecx
  __int64 v16; // rsi
  __int64 i; // rax
  __int64 v18; // rsi
  volatile signed __int32 *NextChildScb; // rax
  int v20; // ecx
  __int64 v21; // r8
  _DWORD *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r13
  void *v25; // rax
  volatile signed __int32 *v26; // r12
  __int64 v27; // rcx
  __int64 j; // rcx
  __int64 v29; // rax
  ULONG HaveUserWritableReferences; // eax
  char v32; // [rsp+50h] [rbp-68h]
  char v33; // [rsp+51h] [rbp-67h]
  char v34; // [rsp+52h] [rbp-66h]
  unsigned int v35; // [rsp+54h] [rbp-64h]
  int v36; // [rsp+58h] [rbp-60h]
  __int64 v37; // [rsp+60h] [rbp-58h]

  v7 = a3;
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
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v7 + 288) + 132LL), 4, 4) != 2
    && !v11 )
  {
    a2 = 0LL;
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
        goto LABEL_93;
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
        if ( a2 )
        {
          if ( a2 == *(_QWORD *)(*(_QWORD *)(v14 + 24) + 232LL) )
            goto LABEL_93;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x80000) == 0 )
        {
          if ( (v20 = *(_DWORD *)(v14 + 4), (v20 & 0x4000000) != 0) && (a5 & 2) == 0
            || (v20 & 0x200000) != 0 && (a5 & 4) == 0 )
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
            {
LABEL_92:
              v35 = -1073741757;
              goto LABEL_93;
            }
            v21 = 2623709LL;
LABEL_91:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, v21);
            goto LABEL_92;
          }
        }
        if ( !v11 || a7 )
          goto LABEL_93;
        v22 = *(_DWORD **)(v14 + 24);
        if ( (v22[4] & 0x80000) != 0 )
        {
          if ( v22[109] < 4u )
            TxfRaiseAndAbortAtTopLevelPriv(
              v9,
              (__int64)v22,
              1,
              0,
              1,
              -1073741757,
              (__int64)"TxfCheckForLockConflict",
              (__int64)"TxfCallbacks.c",
              13);
          v23 = (unsigned int)v22[108];
          if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v23 )
            NtfsStatusTraceAndDebugInternal(v9, v23, 2623764LL);
          NtfsRaiseStatusInternal(v9, *(_DWORD *)(*(_QWORD *)(v14 + 24) + 432LL), 0, 0, 2623764LL);
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_92;
        v21 = 2623768LL;
        goto LABEL_91;
      }
      v15 = 0;
      v16 = *(_QWORD *)(v14 + 32);
      for ( i = *(_QWORD *)(v37 + 32); i; i = *(_QWORD *)(i + 72) )
        v15 += *(_DWORD *)(i + 32);
      if ( a2 || !v11 || a6 )
      {
        if ( v15 )
          goto LABEL_93;
        goto LABEL_18;
      }
      v35 = 0;
      if ( !v15 )
      {
LABEL_76:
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
      while ( v16 )
      {
        v24 = *(_QWORD *)(v16 + 56);
        while ( v24 && !v35 )
        {
          v25 = (void *)v24;
          v26 = (volatile signed __int32 *)(v24 + 4);
          _InterlockedIncrement((volatile signed __int32 *)(v24 + 4));
          v27 = *(_QWORD *)(v24 + 24);
          if ( v27 )
          {
            if ( *(_DWORD *)(v24 + 12) || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v27 + 16), 0LL) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 2623860LL);
              v35 = -1073741757;
            }
            v25 = (void *)v24;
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
          goto LABEL_75;
        if ( v35 )
          break;
        v16 = *(_QWORD *)(v16 + 72);
      }
      if ( !v35 )
      {
        v9 = a1;
        goto LABEL_76;
      }
LABEL_75:
      v13 = v36;
      v9 = a1;
    }
    if ( a2 && (!a6 || v11 && !a7) )
      break;
LABEL_11:
    v13 = v36;
  }
  if ( v13 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624002LL);
    goto LABEL_84;
  }
  if ( *(_WORD *)(v7 + 172) != *(_WORD *)(v7 + 174) && v11 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624032LL);
      v35 = -1072103423;
      goto LABEL_93;
    }
LABEL_84:
    v35 = -1072103423;
    goto LABEL_93;
  }
  v18 = 0LL;
  while ( 1 )
  {
    NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v7, v18, 0);
    v18 = (__int64)NextChildScb;
    if ( !NextChildScb )
    {
      v9 = a1;
      goto LABEL_11;
    }
    if ( (NextChildScb[1] & 0x20) != 0 )
    {
      _InterlockedIncrement(NextChildScb + 49);
      HaveUserWritableReferences = MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)NextChildScb + 34)
                                                                                                 + 16LL));
      _InterlockedDecrement((volatile signed __int32 *)(v18 + 196));
      if ( HaveUserWritableReferences )
        break;
    }
  }
  if ( !(_BYTE)NtfsStatusDebugFlags )
    goto LABEL_84;
  NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2624065LL);
  v35 = -1072103423;
LABEL_93:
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
