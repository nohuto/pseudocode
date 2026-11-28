/*
 * XREFs of TxfCheckForLockConflict @ 0x1C00E0B90
 * Callers:
 *     NtfsCheckExistingFile @ 0x1C00DF710 (NtfsCheckExistingFile.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1C00EFC80 (NtfsCheckFileForDelete.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0045A10 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTxfVscb @ 0x1C01331C4 (TxfDereferenceTxfVscb.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6, char a7)
{
  int v10; // r8d
  BOOL v11; // r12d
  __int64 v12; // rbx
  int v13; // edx
  __int64 v14; // rsi
  int v15; // ecx
  __int64 i; // rdx
  __int64 v17; // rsi
  volatile signed __int32 *NextChildScb; // rax
  int v19; // r8d
  int v20; // r8d
  _DWORD *v21; // rcx
  NTSTATUS v22; // edx
  __int64 k; // r13
  __int64 v24; // rsi
  int v25; // eax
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
  BOOL v38; // [rsp+C0h] [rbp+8h]

  v33 = 0;
  v35 = 0;
  v32 = 1;
  v10 = *(_DWORD *)(a1 + 396);
  v11 = (v10 & 6) != 0 || (a4 & 0x10D0116) != 0;
  v38 = v11;
  v37 = 0LL;
  v12 = 0LL;
  v34 = 0;
  if ( (v10 & 8) != 0 )
    return 0LL;
  if ( *(_WORD *)a3 != 1794 )
  {
    v12 = a3;
    a3 = *(_QWORD *)(a3 + 168);
  }
  v13 = *(_DWORD *)(a3 + 252);
  v36 = v13;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 88) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a3 + 280) + 132LL), 4, 4) != 2
    && (v10 & 6) == 0
    && (a4 & 0x10D0116) == 0 )
  {
    a2 = 0LL;
  }
  if ( v12 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 196));
  else
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 24));
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v32 || v35 )
        goto LABEL_92;
      v32 = 0;
      v14 = *(_QWORD *)(a3 + 296);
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
            goto LABEL_92;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v14 + 24) + 16LL) & 0x80000) == 0 )
        {
          v19 = *(_DWORD *)(v14 + 4);
          if ( (v19 & 0x4000000) != 0 && (a5 & 2) == 0 || (v19 & 0x200000) != 0 && (a5 & 4) == 0 )
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
            {
LABEL_91:
              v35 = -1073741757;
              goto LABEL_92;
            }
            v20 = 2623709;
LABEL_90:
            NtfsStatusTraceAndDebugInternal(0LL, -1073741757, v20);
            goto LABEL_91;
          }
        }
        if ( !v11 || a7 )
          goto LABEL_92;
        v21 = *(_DWORD **)(v14 + 24);
        if ( (v21[4] & 0x80000) != 0 )
        {
          if ( (v21[109] & 0xFFFFFFFC) == 0 )
            TxfRaiseAndAbortAtTopLevelPriv(
              a1,
              (__int64)v21,
              1,
              0,
              1,
              -1073741757,
              (__int64)"TxfCheckForLockConflict",
              (__int64)"TxfCallbacks.c",
              13);
          v22 = v21[108];
          if ( (_BYTE)NtfsStatusDebugFlags && v22 )
            NtfsStatusTraceAndDebugInternal(a1, v22, 2623764);
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(v14 + 24) + 432LL), 0, 0, 2623764LL);
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_91;
        v20 = 2623768;
        goto LABEL_90;
      }
      v15 = 0;
      for ( i = *(_QWORD *)(v14 + 32); i; i = *(_QWORD *)(i + 72) )
        v15 += *(_DWORD *)(i + 32);
      if ( a2 || !v11 || a6 )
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
          if ( v27 )
          {
            if ( *(_DWORD *)(v24 + 12) || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v27 + 16), 0LL) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 2623860);
              v35 = -1073741757;
            }
            v25 = v24;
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
        v11 = v38;
        goto LABEL_75;
      }
LABEL_74:
      v11 = v38;
      v13 = v36;
    }
    if ( a2 && (!a6 || v11 && !a7) )
      break;
LABEL_11:
    v13 = v36;
  }
  if ( v13 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2624002);
    goto LABEL_83;
  }
  if ( *(_WORD *)(a3 + 172) != *(_WORD *)(a3 + 174) && v11 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2624032);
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
    NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a3, v17, 0);
    v17 = (__int64)NextChildScb;
    if ( !NextChildScb )
    {
      v11 = v38;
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
  if ( !(_BYTE)NtfsStatusDebugFlags )
    goto LABEL_83;
  NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 2624065);
  v35 = -1072103423;
LABEL_92:
  if ( v12 )
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 196));
  else
    _InterlockedDecrement((volatile signed __int32 *)(a3 + 24));
  if ( v34 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v37 + 24) + 24LL) + 80LL));
  if ( v33 )
    ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
  return v35;
}
