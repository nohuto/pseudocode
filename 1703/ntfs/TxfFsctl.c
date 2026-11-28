/*
 * XREFs of TxfFsctl @ 0x1C0156920
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004A6C4 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlRollforwardUndo @ 0x1C004AE3C (TxfFsctlRollforwardUndo.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0156B78 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0157D28 (TxfFsctlQueryRmInformation.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01EC5F4 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01EC968 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x1C01ED0BC (TxfFsctlListTransactions.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01ED398 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x1C01ED7F4 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C01EDACC (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x1C01EDDFC (TxfFsctlStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C01EE0B4 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01EE2C0 (TxfFsctlWriteBackupInformation.c)
 */

__int64 __fastcall TxfFsctl(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // r13d
  PVOID v9; // rdx
  unsigned int v10; // ebx
  int v11; // r10d
  __int64 v12; // r8
  unsigned int v13; // r11d
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned __int32 MetadataInfo; // eax
  unsigned __int32 v20; // ebx
  int v22; // r15d
  BOOL v23; // ecx
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r8
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // [rsp+40h] [rbp-10h] BYREF
  ULONG v40[2]; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v41; // [rsp+98h] [rbp+48h] BYREF
  __int64 v42; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v43; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  v41 = 0;
  v43 = 0LL;
  v42 = 0LL;
  v4 = *(_QWORD *)(v2 + 48);
  *(_QWORD *)v40 = 0LL;
  v39 = 0LL;
  v8 = NtfsDecodeFileObject(a1, v4, (__int64)&v43, &v42, (__int64)v40, (__int64)&v39, 1);
  if ( (dword_1C007F1D0 & 0x1000000) != 0 )
  {
    v20 = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 2687387LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103419, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v24 = 2687388LL;
LABEL_40:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v24);
    return v20;
  }
  if ( (*(_DWORD *)(v43 + 24) & 0x100000) != 0 )
  {
    v20 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 2687393LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v24 = 2687394LL;
    goto LABEL_40;
  }
  v9 = (PVOID)*((_QWORD *)a2 + 3);
  v10 = *(_DWORD *)(v2 + 24);
  if ( !v9 )
  {
    v6 = *((_QWORD *)a2 + 1);
    if ( !v6 )
    {
      v9 = 0LL;
      v11 = 0;
      goto LABEL_5;
    }
    v9 = (*(_BYTE *)(v6 + 10) & 5) != 0
       ? *(PVOID *)(v6 + 24)
       : MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v9 )
    {
      v20 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2687418LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v7, 0);
      if ( !NtfsStatusDebugFlags )
        return v20;
      v24 = 2687419LL;
      goto LABEL_40;
    }
  }
  v11 = (int)v9;
LABEL_5:
  v12 = *(unsigned int *)(v2 + 8);
  v13 = *(_DWORD *)(v2 + 16);
  if ( !v39 || (*(_DWORD *)(v39 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( v10 != 622952 )
    {
      if ( (unsigned int)(v8 - 2) > 1 )
      {
        v20 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v25 = 2687465LL;
LABEL_70:
          NtfsStatusTraceAndDebugInternal(0LL, v20, v25);
        }
LABEL_71:
        if ( !NtfsStatusDebugFlags )
        {
LABEL_21:
          LOBYTE(v7) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, v20, v7, (v20 & 0x80000000) == 0);
          return v20;
        }
        v26 = 2687519LL;
LABEL_114:
        NtfsStatusTraceAndDebugInternal(a1, v20, v26);
        goto LABEL_21;
      }
      if ( v10 - 606560 > 0x10 || (LODWORD(v6) = 69633, !_bittest((const int *)&v6, v10 - 606560)) )
      {
        if ( v10 != 606688 && v10 != 622948 && v10 != 590336 && v10 != 590328 && v10 != 622972 )
        {
          v7 = v42;
          v22 = *(_DWORD *)(v42 + 8);
          v23 = v22 == 5 || *(_DWORD *)(*(_QWORD *)(v42 + 288) + 88LL) == v22;
          if ( !v23 || v8 != 3 )
          {
            v20 = -1072103416;
            if ( NtfsStatusDebugFlags )
            {
              v25 = 2687491LL;
              goto LABEL_70;
            }
            goto LABEL_71;
          }
          v6 = *(_QWORD *)(v42 + 288);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 4, 4) != 2 )
          {
            v6 = *(_QWORD *)(v7 + 288);
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 4, 4) != 1 && v10 != 606604 )
            {
              if ( v10 - 622916 > 0x18 || (LODWORD(v6) = 17825793, !_bittest((const int *)&v6, v10 - 622916)) )
              {
                v20 = -1072103419;
                if ( NtfsStatusDebugFlags )
                {
                  v25 = 2687508LL;
                  goto LABEL_70;
                }
                goto LABEL_71;
              }
            }
          }
        }
      }
    }
    if ( v10 == 622916 )
    {
      MetadataInfo = TxfFsctlModifyRm(a1, v42);
      goto LABEL_19;
    }
    if ( v10 <= 0x98144 )
    {
      v14 = v10 - 590328;
      if ( !v14 )
        goto LABEL_81;
      v15 = v14 - 8;
      if ( v15 )
      {
        v16 = v15 - 16200;
        if ( !v16 )
        {
          MetadataInfo = TxfFsctlQueryRmInformation(a1, v42, v12, v9, &v41);
          goto LABEL_19;
        }
        v17 = v16 - 24;
        if ( v17 )
        {
          v18 = v17 - 12;
          if ( !v18 )
          {
            MetadataInfo = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v2 + 48), v12, v9, &v41);
LABEL_19:
            v20 = MetadataInfo;
            goto LABEL_20;
          }
          v27 = v18 - 4;
          if ( !v27 )
          {
            MetadataInfo = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v2 + 48), v12, (_DWORD)v9, (__int64)&v41);
            goto LABEL_19;
          }
          v28 = v27 - 28;
          if ( !v28 )
          {
            MetadataInfo = TxfFsctlTransactionActive(a1, v42, v12, v9, &v41);
            goto LABEL_19;
          }
          v29 = v28 - 84;
          if ( !v29 )
          {
            MetadataInfo = TxfFsctlListTransLockedFiles(a1, v42, v13, v11, v12, (__int64)v9, (__int64)&v41);
            goto LABEL_19;
          }
          if ( v29 == 4 )
          {
            MetadataInfo = TxfFsctlListTransactions(v6, v42, v12, (_DWORD)v9, (__int64)&v41);
            goto LABEL_19;
          }
          goto LABEL_93;
        }
LABEL_81:
        MetadataInfo = TxfFsctlReadBackupInformation(a1, *(_QWORD *)(v2 + 48), v12, v9, &v41);
        goto LABEL_19;
      }
LABEL_102:
      MetadataInfo = TxfFsctlWriteBackupInformation(a1);
      goto LABEL_19;
    }
    v30 = v10 - 622928;
    if ( v30 )
    {
      v31 = v30 - 4;
      if ( !v31 )
      {
        MetadataInfo = TxfFsctlRollforwardUndo(a1, v42);
        goto LABEL_19;
      }
      v32 = v31 - 4;
      if ( !v32 )
      {
        MetadataInfo = TxfFsctlStartRm(a1);
        goto LABEL_19;
      }
      v33 = v32 - 4;
      if ( !v33 )
      {
        v38 = v42;
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v42 + 288) + 136LL), 0x4000000u);
        MetadataInfo = TxfShutdownRm(a1, *(_QWORD *)(v38 + 288), 1, 0LL);
        goto LABEL_19;
      }
      v34 = v33 - 8;
      if ( !v34 )
        goto LABEL_102;
      v35 = v34 - 4;
      if ( v35 )
      {
        v36 = v35 - 16;
        if ( !v36 )
        {
          MetadataInfo = TxfFsctlSavepoint(a1, v42, v13, v11, v12, (__int64)v9, (__int64)&v41);
          goto LABEL_19;
        }
        if ( v36 != 4 )
        {
LABEL_93:
          v20 = -1073741808;
          if ( !NtfsStatusDebugFlags )
            goto LABEL_20;
          v37 = 2687704LL;
          goto LABEL_111;
        }
        if ( !v13 && (unsigned int)v12 >= 0xC )
        {
          MetadataInfo = TxfFsctlCreateMiniversion(a1, *(_QWORD *)(v2 + 48), v12, (__int64)v9, &v41);
          goto LABEL_19;
        }
        v20 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 2687680LL;
LABEL_111:
          NtfsStatusTraceAndDebugInternal(0LL, v20, v37);
        }
      }
      else
      {
        if ( v8 == 3 )
        {
          MetadataInfo = TxfFsctlCreateSecondaryRm(a1);
          goto LABEL_19;
        }
        v20 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v37 = 2687666LL;
          goto LABEL_111;
        }
      }
    }
    else
    {
      if ( v13 >= 0x20 && (unsigned int)v12 >= 0x20 )
      {
        MetadataInfo = TxfFsctlRollforwardRedo(a1);
        goto LABEL_19;
      }
      v20 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v37 = 2687561LL;
        goto LABEL_111;
      }
    }
LABEL_20:
    *((_QWORD *)a2 + 7) = v41;
    if ( !NtfsStatusDebugFlags || !v20 )
      goto LABEL_21;
    v26 = 2687717LL;
    goto LABEL_114;
  }
  v20 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 2687440LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
  {
    v24 = 2687441LL;
    goto LABEL_40;
  }
  return v20;
}
