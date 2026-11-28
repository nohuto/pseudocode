/*
 * XREFs of TxfFsctl @ 0x1C01D63F0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0048F40 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlRollforwardUndo @ 0x1C004968C (TxfFsctlRollforwardUndo.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01D6AC4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C01D6F4C (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01D71B0 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01D751C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x1C01D7C64 (TxfFsctlListTransactions.c)
 *     TxfFsctlModifyRm @ 0x1C01D7F3C (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01D90A0 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01D9B10 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x1C01D9F70 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C01DA244 (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x1C01DA56C (TxfFsctlStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C01DA814 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01DAA18 (TxfFsctlWriteBackupInformation.c)
 */

__int64 __fastcall TxfFsctl(__int64 a1, _IRP *a2)
{
  __int64 v2; // r14
  int v3; // edi
  __int64 v5; // rdx
  __int64 v7; // rcx
  int v8; // r13d
  unsigned int v9; // ebx
  __int64 v10; // r8
  PVOID v11; // rdx
  unsigned int v12; // ebx
  int v13; // r10d
  __int64 v14; // r8
  unsigned int v15; // r11d
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // ecx
  __int64 v19; // r8
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  unsigned int v24; // ebx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int started; // eax
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  __int64 v36; // r8
  __int64 v37; // rdx
  bool v38; // sf
  __int64 v40; // [rsp+40h] [rbp-10h] BYREF
  __int64 v41; // [rsp+48h] [rbp-8h] BYREF
  __int64 v42; // [rsp+98h] [rbp+48h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v44; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v3 = 0;
  LODWORD(v42) = 0;
  v5 = *(_QWORD *)(v2 + 48);
  v44 = 0LL;
  v43 = 0LL;
  v41 = 0LL;
  v40 = 0LL;
  v8 = NtfsDecodeFileObject(a1, v5, (__int64)&v44, &v43, (__int64)&v41, (__int64)&v40, 1);
  if ( (dword_1C0078E70 & 0x1000000) != 0 )
  {
    v9 = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 2687387LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103419, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v10 = 2687388LL;
LABEL_6:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    return v9;
  }
  if ( (*(_DWORD *)(v44 + 24) & 0x100000) == 0 )
  {
    v11 = (PVOID)*((_QWORD *)a2 + 3);
    v12 = *(_DWORD *)(v2 + 24);
    if ( !v11 )
    {
      v7 = *((_QWORD *)a2 + 1);
      if ( !v7 )
      {
        v11 = 0LL;
        v13 = 0;
        goto LABEL_24;
      }
      if ( (*(_BYTE *)(v7 + 10) & 5) != 0 )
        v11 = *(PVOID *)(v7 + 24);
      else
        v11 = MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !v11 )
      {
        v9 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2687418LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
        if ( NtfsStatusDebugFlags )
        {
          v10 = 2687419LL;
          goto LABEL_6;
        }
        return v9;
      }
    }
    v13 = (int)v11;
LABEL_24:
    v14 = *(unsigned int *)(v2 + 8);
    v15 = *(_DWORD *)(v2 + 16);
    if ( v40 && (*(_DWORD *)(v40 + 4) & 0x2000) != 0 )
    {
      v9 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2687440LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
      if ( NtfsStatusDebugFlags )
      {
        v10 = 2687441LL;
        goto LABEL_6;
      }
      return v9;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( v12 != 622952 )
    {
      if ( (unsigned int)(v8 - 2) > 1 )
      {
        v9 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_54;
        v16 = 2687465LL;
        goto LABEL_53;
      }
      if ( v12 != 622948 && v12 != 606688 )
      {
        if ( v12 - 606560 > 0x10 || (LODWORD(v7) = 69633, !_bittest((const int *)&v7, v12 - 606560)) )
        {
          if ( v12 != 590336 && v12 != 590328 && v12 != 622972 )
          {
            v17 = v43;
            v18 = *(_DWORD *)(v43 + 8);
            if ( v18 != 5 && *(_DWORD *)(*(_QWORD *)(v43 + 280) + 88LL) != v18 || v8 != 3 )
            {
              v9 = -1072103416;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_54;
              v16 = 2687491LL;
LABEL_53:
              NtfsStatusTraceAndDebugInternal(0LL, v9, v16);
LABEL_54:
              if ( NtfsStatusDebugFlags )
              {
                v19 = 2687519LL;
LABEL_109:
                NtfsStatusTraceAndDebugInternal(a1, v9, v19);
                goto LABEL_110;
              }
              goto LABEL_110;
            }
            v7 = *(_QWORD *)(v43 + 280);
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
            {
              v7 = *(_QWORD *)(v17 + 280);
              if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 1 && v12 != 606604 )
              {
                if ( v12 - 622916 > 0x18 || (LODWORD(v7) = 17825793, !_bittest((const int *)&v7, v12 - 622916)) )
                {
                  v9 = -1072103419;
                  if ( !NtfsStatusDebugFlags )
                    goto LABEL_54;
                  v16 = 2687508LL;
                  goto LABEL_53;
                }
              }
            }
          }
        }
      }
    }
    if ( v12 > 0x98144 )
    {
      v29 = v12 - 622928;
      if ( !v29 )
      {
        if ( v15 >= 0x20 && (unsigned int)v14 >= 0x20 )
        {
          started = TxfFsctlRollforwardRedo(a1);
          goto LABEL_102;
        }
        v9 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_106:
          *((_QWORD *)a2 + 7) = (unsigned int)v42;
          if ( NtfsStatusDebugFlags )
          {
            v38 = (v9 & 0x80000000) != 0;
            if ( !v9 )
            {
LABEL_111:
              LOBYTE(v3) = !v38;
              NtfsExtendedCompleteRequestInternal(a1, a2, v9, 1u, v3);
              return v9;
            }
            v19 = 2687717LL;
            goto LABEL_109;
          }
LABEL_110:
          v38 = (v9 & 0x80000000) != 0;
          goto LABEL_111;
        }
        v36 = 2687561LL;
LABEL_105:
        NtfsStatusTraceAndDebugInternal(0LL, v9, v36);
        goto LABEL_106;
      }
      v30 = v29 - 4;
      if ( !v30 )
      {
        started = TxfFsctlRollforwardUndo(a1, v43);
        goto LABEL_102;
      }
      v31 = v30 - 4;
      if ( !v31 )
      {
        started = TxfFsctlStartRm(a1);
        goto LABEL_102;
      }
      v32 = v31 - 4;
      if ( !v32 )
      {
        v37 = v43;
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v43 + 280) + 136LL), 0x4000000u);
        started = TxfShutdownRm(a1, *(_QWORD *)(v37 + 280), 0, 0, 1, 0LL);
        goto LABEL_102;
      }
      v33 = v32 - 8;
      if ( v33 )
      {
        v34 = v33 - 4;
        if ( !v34 )
        {
          if ( v8 == 3 )
          {
            started = TxfFsctlCreateSecondaryRm(a1);
            goto LABEL_102;
          }
          v9 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_106;
          v36 = 2687666LL;
          goto LABEL_105;
        }
        v35 = v34 - 16;
        if ( !v35 )
        {
          started = TxfFsctlSavepoint(a1, v43, v15, v13, v14, (__int64)v11, (__int64)&v42);
          goto LABEL_102;
        }
        if ( v35 == 4 )
        {
          if ( !v15 && (unsigned int)v14 >= 0xC )
          {
            started = TxfFsctlCreateMiniversion((_QWORD *)a1, *(_QWORD *)(v2 + 48), v14, (__int64)v11, &v42);
            goto LABEL_102;
          }
          v9 = -1073741811;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_106;
          v36 = 2687680LL;
          goto LABEL_105;
        }
        goto LABEL_83;
      }
    }
    else
    {
      if ( v12 == 622916 )
      {
        started = TxfFsctlModifyRm(a1, v43);
        goto LABEL_102;
      }
      v20 = v12 - 590328;
      if ( !v20 )
        goto LABEL_73;
      v21 = v20 - 8;
      if ( v21 )
      {
        v22 = v21 - 16200;
        if ( !v22 )
        {
          started = TxfFsctlQueryRmInformation(a1, v43, v14, v11, &v42);
          goto LABEL_102;
        }
        v23 = v22 - 24;
        if ( v23 )
        {
          v24 = v23 - 12;
          if ( !v24 )
          {
            started = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v2 + 48), v14, v11, &v42);
            goto LABEL_102;
          }
          v25 = v24 - 4;
          if ( !v25 )
          {
            started = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v2 + 48), v14, (_DWORD)v11, (__int64)&v42);
            goto LABEL_102;
          }
          v26 = v25 - 28;
          if ( !v26 )
          {
            started = TxfFsctlTransactionActive(a1, v43, v14, v11, &v42);
            goto LABEL_102;
          }
          v27 = v26 - 84;
          if ( !v27 )
          {
            started = TxfFsctlListTransLockedFiles(a1, v14, (__int64)v11, (__int64)&v42);
            goto LABEL_102;
          }
          if ( v27 == 4 )
          {
            started = TxfFsctlListTransactions(v7, v43, v14, (_DWORD)v11, (__int64)&v42);
LABEL_102:
            v9 = started;
            goto LABEL_106;
          }
LABEL_83:
          v9 = -1073741808;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_106;
          v36 = 2687704LL;
          goto LABEL_105;
        }
LABEL_73:
        started = TxfFsctlReadBackupInformation(a1, (__int64)&v42);
        goto LABEL_102;
      }
    }
    started = TxfFsctlWriteBackupInformation(a1);
    goto LABEL_102;
  }
  v9 = -1073741637;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 2687393LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v10 = 2687394LL;
    goto LABEL_6;
  }
  return v9;
}
