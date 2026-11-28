/*
 * XREFs of TxfFsctl @ 0x1C0150C94
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfFsctlCreateMiniversion @ 0x1C004DA14 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlRollforwardUndo @ 0x1C004E18C (TxfFsctlRollforwardUndo.c)
 *     TxfFsctlTransactionActive @ 0x1C00A6C40 (TxfFsctlTransactionActive.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0168588 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlQueryRmInformation @ 0x1C01690AC (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlModifyRm @ 0x1C016C9B4 (TxfFsctlModifyRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01FB19C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01FB630 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01FB9A4 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x1C01FC0F8 (TxfFsctlListTransactions.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01FC3D8 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x1C01FC844 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C01FCB20 (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x1C01FCE50 (TxfFsctlStartRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01FD108 (TxfFsctlWriteBackupInformation.c)
 */

__int64 __fastcall TxfFsctl(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // r13d
  bool *v9; // rdx
  unsigned int v10; // ebx
  int v11; // r10d
  __int64 v12; // r8
  unsigned int v13; // r11d
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int MetadataInfo; // eax
  unsigned int v20; // ebx
  int v22; // r15d
  BOOL v23; // ecx
  signed __int32 v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 v29; // r8
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // [rsp+40h] [rbp-10h] BYREF
  ULONG v41[2]; // [rsp+48h] [rbp-8h] BYREF
  __int64 v42; // [rsp+98h] [rbp+48h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v44; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  LODWORD(v42) = 0;
  v44 = 0LL;
  v43 = 0LL;
  v4 = *(_QWORD *)(v2 + 48);
  *(_QWORD *)v41 = 0LL;
  v40 = 0LL;
  v8 = NtfsDecodeFileObject(a1, v4, (__int64)&v44, &v43, (__int64)v41, (__int64)&v40, 1);
  if ( (dword_1C00841F0 & 0x1000000) != 0 )
  {
    v20 = -1072103419;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2687386LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103419, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v27 = 2687387LL;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v27);
    return v20;
  }
  if ( (*(_DWORD *)(v44 + 24) & 0x100000) != 0 )
  {
    v20 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2687392LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v7, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v20;
    v27 = 2687393LL;
    goto LABEL_44;
  }
  v9 = (bool *)*((_QWORD *)a2 + 3);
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
       ? *(bool **)(v6 + 24)
       : (bool *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v9 )
    {
      v20 = -1073741670;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2687417LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v7, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v20;
      v27 = 2687418LL;
      goto LABEL_44;
    }
  }
  v11 = (int)v9;
LABEL_5:
  v12 = *(unsigned int *)(v2 + 8);
  v13 = *(_DWORD *)(v2 + 16);
  if ( !v40 || (*(_DWORD *)(v40 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( v10 != 622952 )
    {
      if ( (unsigned int)(v8 - 2) > 1 )
      {
        v20 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v28 = 2687464LL;
LABEL_73:
          NtfsStatusTraceAndDebugInternal(0LL, v20, v28);
        }
LABEL_74:
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_21:
          LOBYTE(v7) = 1;
          NtfsExtendedCompleteRequestInternal(a1, a2, v20, v7, (v20 & 0x80000000) == 0);
          return v20;
        }
        v29 = 2687518LL;
LABEL_114:
        NtfsStatusTraceAndDebugInternal(a1, v20, v29);
        goto LABEL_21;
      }
      if ( v10 - 606560 > 0x10 || (LODWORD(v6) = 69633, !_bittest((const int *)&v6, v10 - 606560)) )
      {
        if ( v10 != 606688 && v10 != 622948 && v10 != 590336 && v10 != 590328 && v10 != 622972 )
        {
          v7 = v43;
          v22 = *(_DWORD *)(v43 + 8);
          v23 = v22 == 5 || *(_DWORD *)(*(_QWORD *)(v43 + 288) + 88LL) == v22;
          if ( !v23 || v8 != 3 )
          {
            v20 = -1072103416;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v28 = 2687490LL;
              goto LABEL_73;
            }
            goto LABEL_74;
          }
          v6 = *(_QWORD *)(v43 + 288);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 4, 4) != 2 )
          {
            v6 = *(_QWORD *)(v7 + 288);
            v24 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 132), 4, 4);
            if ( v10 != 606604 && v24 != 1 )
            {
              if ( v10 - 622916 > 0x18 || (LODWORD(v6) = 17825793, !_bittest((const int *)&v6, v10 - 622916)) )
              {
                v20 = -1072103419;
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  v28 = 2687507LL;
                  goto LABEL_73;
                }
                goto LABEL_74;
              }
            }
          }
        }
      }
    }
    if ( v10 == 622916 )
    {
      MetadataInfo = TxfFsctlModifyRm(a1);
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
          MetadataInfo = TxfFsctlQueryRmInformation(a1, v43, v12, v9, &v42);
          goto LABEL_19;
        }
        v17 = v16 - 24;
        if ( v17 )
        {
          v18 = v17 - 12;
          if ( !v18 )
          {
            MetadataInfo = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v2 + 48), v12, v9, &v42);
LABEL_19:
            v20 = MetadataInfo;
            goto LABEL_20;
          }
          v25 = v18 - 4;
          if ( !v25 )
          {
            MetadataInfo = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v2 + 48), v12, (_DWORD)v9, (__int64)&v42);
            goto LABEL_19;
          }
          v26 = v25 - 28;
          if ( !v26 )
          {
            MetadataInfo = TxfFsctlTransactionActive(a1, v43, v12, v9, &v42);
            goto LABEL_19;
          }
          v30 = v26 - 84;
          if ( !v30 )
          {
            MetadataInfo = TxfFsctlListTransLockedFiles(a1, v12, (__int64)v9, (__int64)&v42);
            goto LABEL_19;
          }
          if ( v30 == 4 )
          {
            MetadataInfo = TxfFsctlListTransactions(v6, v43, v12, (_DWORD)v9, (__int64)&v42);
            goto LABEL_19;
          }
          goto LABEL_93;
        }
LABEL_81:
        MetadataInfo = TxfFsctlReadBackupInformation(a1, *(_QWORD *)(v2 + 48), v12, v9, &v42);
        goto LABEL_19;
      }
LABEL_102:
      MetadataInfo = TxfFsctlWriteBackupInformation(a1);
      goto LABEL_19;
    }
    v31 = v10 - 622928;
    if ( v31 )
    {
      v32 = v31 - 4;
      if ( !v32 )
      {
        MetadataInfo = TxfFsctlRollforwardUndo(a1, v43);
        goto LABEL_19;
      }
      v33 = v32 - 4;
      if ( !v33 )
      {
        MetadataInfo = TxfFsctlStartRm(a1);
        goto LABEL_19;
      }
      v34 = v33 - 4;
      if ( !v34 )
      {
        v39 = v43;
        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v43 + 288) + 136LL), 0x4000000u);
        MetadataInfo = TxfShutdownRm(a1, *(_QWORD *)(v39 + 288), 0, 0, 1, 0LL);
        goto LABEL_19;
      }
      v35 = v34 - 8;
      if ( !v35 )
        goto LABEL_102;
      v36 = v35 - 4;
      if ( v36 )
      {
        v37 = v36 - 16;
        if ( !v37 )
        {
          MetadataInfo = TxfFsctlSavepoint(a1, v43, v13, v11, v12, (__int64)v9, (__int64)&v42);
          goto LABEL_19;
        }
        if ( v37 != 4 )
        {
LABEL_93:
          v20 = -1073741808;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_20;
          v38 = 2687703LL;
          goto LABEL_111;
        }
        if ( !v13 && (unsigned int)v12 >= 0xC )
        {
          MetadataInfo = TxfFsctlCreateMiniversion((_QWORD *)a1, *(_QWORD *)(v2 + 48), v12, (__int64)v9, &v42);
          goto LABEL_19;
        }
        v20 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v38 = 2687679LL;
LABEL_111:
          NtfsStatusTraceAndDebugInternal(0LL, v20, v38);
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
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v38 = 2687665LL;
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
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v38 = 2687560LL;
        goto LABEL_111;
      }
    }
LABEL_20:
    *((_QWORD *)a2 + 7) = (unsigned int)v42;
    if ( !(_BYTE)NtfsStatusDebugFlags || !v20 )
      goto LABEL_21;
    v29 = 2687716LL;
    goto LABEL_114;
  }
  v20 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2687439LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v27 = 2687440LL;
    goto LABEL_44;
  }
  return v20;
}
