/*
 * XREFs of TxfFsctl @ 0x1C0141A24
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0046E24 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlRollforwardUndo @ 0x1C0047570 (TxfFsctlRollforwardUndo.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0141CBC (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlModifyRm @ 0x1C0141EA0 (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0142E6C (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlTransactionActive @ 0x1C0143BD8 (TxfFsctlTransactionActive.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01CCA94 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C01CCF1C (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01CD288 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x1C01CD9D8 (TxfFsctlListTransactions.c)
 *     TxfFsctlReadBackupInformation @ 0x1C01CDCB0 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x1C01CE110 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C01CE3E4 (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x1C01CE70C (TxfFsctlStartRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C01CE9B4 (TxfFsctlWriteBackupInformation.c)
 */

__int64 __fastcall TxfFsctl(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r14
  int v3; // edi
  __int64 v5; // rdx
  __int64 v7; // r9
  int v8; // r13d
  __int64 v9; // rcx
  PVOID v10; // rdx
  unsigned int v11; // ebx
  int v12; // r10d
  __int64 v13; // r8
  unsigned int v14; // r11d
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  NTSTATUS MetadataInfo; // eax
  NTSTATUS v21; // ebx
  bool v22; // sf
  int v24; // ecx
  signed __int32 v25; // eax
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  int v28; // r8d
  int v29; // r8d
  int v30; // r8d
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  int v39; // r8d
  __int64 v40; // rdx
  __int64 v41; // [rsp+40h] [rbp-10h] BYREF
  __int64 v42; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v43; // [rsp+98h] [rbp+48h] BYREF
  __int64 v44; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v45; // [rsp+A8h] [rbp+58h] BYREF

  v2 = a2[23];
  v3 = 0;
  v43 = 0;
  v5 = *(_QWORD *)(v2 + 48);
  v45 = 0LL;
  v44 = 0LL;
  v42 = 0LL;
  v41 = 0LL;
  v8 = NtfsDecodeFileObject(a1, v5, (__int64)&v45, &v44, (__int64)&v42, (__int64)&v41, 1);
  if ( (dword_1C0073F50 & 0x1000000) != 0 || (LODWORD(v9) = v45, (*(_DWORD *)(v45 + 24) & 0x80000) != 0) )
  {
    v21 = -1072103419;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1072103419, 2687388);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1072103419, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v28 = 2687389;
      goto LABEL_109;
    }
    return (unsigned int)v21;
  }
  v10 = (PVOID)a2[3];
  v11 = *(_DWORD *)(v2 + 24);
  if ( v10 )
    goto LABEL_4;
  v9 = a2[1];
  if ( !v9 )
  {
    v10 = 0LL;
    v12 = 0;
    goto LABEL_5;
  }
  v10 = (*(_BYTE *)(v9 + 10) & 5) != 0
      ? *(PVOID *)(v9 + 24)
      : MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000010u);
  if ( v10 )
  {
LABEL_4:
    v12 = (int)v10;
LABEL_5:
    v13 = *(unsigned int *)(v2 + 8);
    v14 = *(_DWORD *)(v2 + 16);
    if ( !v41 || (*(_DWORD *)(v41 + 4) & 0x2000) == 0 )
    {
      *(_DWORD *)(a1 + 8) |= 1u;
      if ( v11 != 622952 )
      {
        if ( (unsigned int)(v8 - 2) > 1 )
        {
          v21 = -1073741811;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_59;
          v29 = 2687460;
          goto LABEL_58;
        }
        if ( v11 - 606560 > 0x10 || (LODWORD(v9) = 69633, !_bittest((const int *)&v9, v11 - 606560)) )
        {
          if ( v11 != 606688 && v11 != 622948 && v11 != 590336 && v11 != 590328 && v11 != 622972 )
          {
            v7 = v44;
            v24 = *(_DWORD *)(v44 + 8);
            if ( v24 != 5 && *(_DWORD *)(*(_QWORD *)(v44 + 280) + 88LL) != v24 || v8 != 3 )
            {
              v21 = -1072103416;
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_59;
              v29 = 2687486;
              goto LABEL_58;
            }
            v9 = *(_QWORD *)(v44 + 280);
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) != 2 )
            {
              v9 = *(_QWORD *)(v7 + 280);
              v25 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4);
              if ( v11 != 606604 && v25 != 1 )
              {
                if ( v11 - 622916 > 0x18 || (LODWORD(v9) = 17825793, !_bittest((const int *)&v9, v11 - 622916)) )
                {
                  v21 = -1072103419;
                  if ( !(_BYTE)NtfsStatusDebugFlags )
                  {
LABEL_59:
                    if ( (_BYTE)NtfsStatusDebugFlags )
                    {
                      v30 = 2687514;
LABEL_66:
                      NtfsStatusTraceAndDebugInternal(a1, v21, v30);
                      goto LABEL_21;
                    }
                    goto LABEL_21;
                  }
                  v29 = 2687503;
LABEL_58:
                  NtfsStatusTraceAndDebugInternal(0LL, v21, v29);
                  goto LABEL_59;
                }
              }
            }
          }
        }
      }
      if ( v11 == 622916 )
      {
        MetadataInfo = TxfFsctlModifyRm(a1, v44);
        goto LABEL_19;
      }
      if ( v11 <= 0x98144 )
      {
        v15 = v11 - 590328;
        if ( !v15 )
          goto LABEL_72;
        v16 = v15 - 8;
        if ( v16 )
        {
          v17 = v16 - 16200;
          if ( !v17 )
          {
            MetadataInfo = TxfFsctlQueryRmInformation(a1, v44, v13, v10, &v43);
            goto LABEL_19;
          }
          v18 = v17 - 24;
          if ( v18 )
          {
            v19 = v18 - 12;
            if ( !v19 )
            {
              MetadataInfo = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v2 + 48), v13, v10, &v43);
LABEL_19:
              v21 = MetadataInfo;
              goto LABEL_20;
            }
            v26 = v19 - 4;
            if ( !v26 )
            {
              MetadataInfo = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v2 + 48), v13, (_DWORD)v10, (__int64)&v43);
              goto LABEL_19;
            }
            v27 = v26 - 28;
            if ( !v27 )
            {
              MetadataInfo = TxfFsctlTransactionActive(a1, v44, v13, v10, &v43);
              goto LABEL_19;
            }
            v31 = v27 - 84;
            if ( !v31 )
            {
              MetadataInfo = TxfFsctlListTransLockedFiles(a1, v44, v14, v12, v13, (__int64)v10, (__int64)&v43);
              goto LABEL_19;
            }
            if ( v31 == 4 )
            {
              MetadataInfo = TxfFsctlListTransactions(v9, v44, v13, (_DWORD)v10, (__int64)&v43);
              goto LABEL_19;
            }
            goto LABEL_84;
          }
LABEL_72:
          MetadataInfo = TxfFsctlReadBackupInformation(a1, *(_QWORD *)(v2 + 48), v13, v10, &v43);
          goto LABEL_19;
        }
LABEL_93:
        MetadataInfo = TxfFsctlWriteBackupInformation(a1);
        goto LABEL_19;
      }
      v32 = v11 - 622928;
      if ( v32 )
      {
        v33 = v32 - 4;
        if ( !v33 )
        {
          MetadataInfo = TxfFsctlRollforwardUndo(a1, v44);
          goto LABEL_19;
        }
        v34 = v33 - 4;
        if ( !v34 )
        {
          MetadataInfo = TxfFsctlStartRm(a1);
          goto LABEL_19;
        }
        v35 = v34 - 4;
        if ( !v35 )
        {
          v40 = v44;
          _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v44 + 280) + 136LL), 0x4000000u);
          MetadataInfo = TxfShutdownRm(a1, *(_QWORD *)(v40 + 280), 0, 0, 1, 0LL);
          goto LABEL_19;
        }
        v36 = v35 - 8;
        if ( !v36 )
          goto LABEL_93;
        v37 = v36 - 4;
        if ( v37 )
        {
          v38 = v37 - 16;
          if ( !v38 )
          {
            MetadataInfo = TxfFsctlSavepoint(a1, v44, v14, v12, v13, (__int64)v10, (__int64)&v43);
            goto LABEL_19;
          }
          if ( v38 != 4 )
          {
LABEL_84:
            v21 = -1073741808;
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_20;
            v39 = 2687699;
            goto LABEL_102;
          }
          if ( !v14 && (unsigned int)v13 >= 0xC )
          {
            MetadataInfo = TxfFsctlCreateMiniversion(a1, *(_QWORD *)(v2 + 48), v13, (__int64)v10, &v43);
            goto LABEL_19;
          }
          v21 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v39 = 2687675;
LABEL_102:
            NtfsStatusTraceAndDebugInternal(0LL, v21, v39);
          }
        }
        else
        {
          if ( v8 == 3 )
          {
            MetadataInfo = TxfFsctlCreateSecondaryRm(a1);
            goto LABEL_19;
          }
          v21 = -1073741811;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v39 = 2687661;
            goto LABEL_102;
          }
        }
      }
      else
      {
        if ( v14 >= 0x20 && (unsigned int)v13 >= 0x20 )
        {
          MetadataInfo = TxfFsctlRollforwardRedo(a1);
          goto LABEL_19;
        }
        v21 = -1073741811;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v39 = 2687556;
          goto LABEL_102;
        }
      }
LABEL_20:
      a2[7] = v43;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v22 = v21 < 0;
        if ( !v21 )
          goto LABEL_22;
        v30 = 2687712;
        goto LABEL_66;
      }
LABEL_21:
      v22 = v21 < 0;
LABEL_22:
      LOBYTE(v3) = !v22;
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v21, v7, v3);
      return (unsigned int)v21;
    }
    v21 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 2687435);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, v7, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v28 = 2687436;
      goto LABEL_109;
    }
    return (unsigned int)v21;
  }
  v21 = -1073741670;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2687413);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, v7, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v28 = 2687414;
LABEL_109:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v28);
  }
  return (unsigned int)v21;
}
