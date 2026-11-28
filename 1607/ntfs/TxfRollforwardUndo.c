/*
 * XREFs of TxfRollforwardUndo @ 0x1C013CBC4
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004968C (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0025994 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     WPP_SF_sq_guid_ @ 0x1C003C82C (WPP_SF_sq_guid_.c)
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004773C (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C004A5AC (TxfHandleRecoveryError.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C012C89C (TxfScanForHighestTxfFileId.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C013EC70 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfFlushToLsn @ 0x1C01401F4 (TxfFlushToLsn.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C01402C8 (TxfCreateKtmResourceManagerObject.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0140578 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C01405E0 (TxfCreateIrpContextForRecovery.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  __int64 v5; // r13
  int v6; // r14d
  __int64 v7; // rsi
  unsigned int v8; // r9d
  _QWORD *v9; // rsi
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // r9d
  int v13; // r8d
  char v14; // cl
  int KtmResourceManagerObject; // eax
  __int64 v16; // rsi
  __int64 v17; // r14
  char v18; // r13
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // ecx
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  int v24; // eax
  unsigned int v25; // r9d
  int v26; // r8d
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // ecx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // eax
  int v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // [rsp+50h] [rbp-2B8h] BYREF
  CLFS_LSN v37[3]; // [rsp+58h] [rbp-2B0h] BYREF
  _QWORD *v38; // [rsp+70h] [rbp-298h]
  __int64 v39; // [rsp+78h] [rbp-290h] BYREF
  _BYTE v40[48]; // [rsp+80h] [rbp-288h] BYREF
  _BYTE v41[4]; // [rsp+B0h] [rbp-258h] BYREF
  int v42; // [rsp+B4h] [rbp-254h]
  int v43; // [rsp+B8h] [rbp-250h]
  int v44; // [rsp+BCh] [rbp-24Ch]

  v37[1].ullOffset = a1;
  memset(v40, 0, 0x28uLL);
  v37[2].ullOffset = (ULONGLONG)v41;
  v37[0].ullOffset = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 3147010LL);
    return 3221225485LL;
  }
  if ( (v2 & 2) != 0 )
  {
    result = TxfCreateIrpContextForRecovery(a1, v41, v40);
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)(a1 + 128) |= 4u;
    MarshallingArea = TxfScanForHighestTxfFileId((__int64)v41, a1);
    if ( MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
    {
      v7 = 0x800000041LL;
      v5 = 0x408000001LL;
      v6 = 2097219;
LABEL_32:
      if ( MarshallingArea >= 0 )
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)v41);
          v42 |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v42 &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1355,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037841
                   || MarshallingArea == -1072037845
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v6, MarshallingArea + 1073741811)
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 2, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v8 = 3147089;
            goto LABEL_34;
          }
          NtfsPurgeFileRecordCache((__int64)v41);
          v42 |= 0x200u;
          ClfsDeleteMarshallingArea(*(PVOID *)(a1 + 512));
          MarshallingArea = ClfsCreateMarshallingArea(
                              *(PLOG_FILE_OBJECT *)(a1 + 496),
                              PagedPool,
                              0LL,
                              0LL,
                              0x40000u,
                              0xAu,
                              0x14u,
                              (PVOID *)(a1 + 512));
          v42 &= ~0x200u;
          if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(
              0x82u,
              0,
              "%s:%d -- TxF corruption detected, %s == 0x%x",
              "TxfRecovery.c",
              1387,
              "Status",
              MarshallingArea);
            if ( MarshallingArea == -1073741801
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037841
                   || MarshallingArea == -1072037845
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v6, MarshallingArea + 1073741811)
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1073741435 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 2, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v8 = 3147121;
            goto LABEL_34;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        MarshallingArea = NtfsFlushUserStream((__int64)v41, *(_QWORD *)(a1 + 280), 0LL, 0, 0);
        if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
        {
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "TxfRecovery.c",
            1414,
            "Status",
            MarshallingArea);
          if ( MarshallingArea == -1073741801
            || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( MarshallingArea == -1072037841
                 || MarshallingArea == -1072037845
                 || MarshallingArea == -1073741496
                 || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v6, MarshallingArea + 1073741811)
                 || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                 && _bittest64(&v7, MarshallingArea + 1073741667)
                 || MarshallingArea == -1073741202
                 || MarshallingArea == -2147483626
                 || MarshallingArea == -1073741435 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 4, MarshallingArea, 0LL);
        }
        if ( MarshallingArea >= 0 )
        {
          v9 = *(_QWORD **)(a1 + 168);
          v38 = v9;
          while ( v9 != (_QWORD *)(a1 + 168) )
          {
            v10 = (__int64)(v9 - 15);
            v36 = v10;
            v9 = (_QWORD *)*v9;
            v38 = v9;
            v11 = *(_DWORD *)(v10 + 16);
            if ( (v11 & 8) != 0 || (v11 & 1) == 0 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL), 1u);
              *(_DWORD *)(v10 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v10 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v41, v10);
              if ( !EvaluateCurrentState((_DWORD **)&g_Feature_4261904697_62709537_FeatureDescriptorDetails)
                || MarshallingArea >= 0
                || !TxfRmInForcedRecovery(a1) )
              {
                TxfDereferenceTransaction(&v36, 0);
              }
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v12 = 3147220;
                v13 = MarshallingArea;
LABEL_108:
                TxfHardErrorFcn((__int64)v41, a1, v13, v12);
                v14 = 0;
                goto LABEL_187;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((unsigned int)v41, a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v12 = 3147241;
            v13 = KtmResourceManagerObject;
            goto LABEL_108;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v14 = 1;
          v16 = *(_QWORD *)(a1 + 152);
          v36 = v16;
          while ( v16 )
          {
            if ( (*(_DWORD *)(v16 + 16) & 0x2000) == 0 )
            {
              while ( 1 )
              {
                if ( !v16 )
                  goto LABEL_186;
                if ( !v14 )
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
                v17 = v16;
                v39 = v16;
                v16 = *(_QWORD *)(v16 + 104);
                v36 = v16;
                while ( v16 && (*(_DWORD *)(v16 + 16) & 0x2000) != 0 )
                {
                  v16 = *(_QWORD *)(v16 + 104);
                  v36 = v16;
                }
                ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
                v18 = 1;
                if ( (*(_DWORD *)(v17 + 16) & 0x4001) != 0 )
                {
                  if ( *(_QWORD *)(v17 + 240) )
                  {
                    if ( (*(_DWORD *)(v17 + 16) & 0x4001) == 0x4001 )
                    {
                      v18 = 0;
                    }
                    else
                    {
                      if ( !TxfRmInForcedRecovery(a1) )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (!v41 || (v44 & 0x100000) == 0) )
                        {
                          WPP_SF_sq_guid_(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xAu,
                            (__int64)&WPP_3f9ae186f5e6359011a5416677b5bb23_Traceguids,
                            "TxfRollforwardUndo",
                            a1,
                            a1 + 672);
                        }
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 3147357LL);
                        MarshallingArea = -1072103418;
                        goto LABEL_137;
                      }
                      DbgPrintEx(
                        0x82u,
                        0,
                        "%s:%d -- TxF corruption detected, %s == 0x%x",
                        "TxfRecovery.c",
                        1633,
                        "Status",
                        MarshallingArea);
                      if ( MarshallingArea == -1073741801
                        || (v19 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v19 <= 0x22)
                        && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
                      {
                        ++*((_DWORD *)TxfData + 3);
                      }
                      else if ( MarshallingArea == -1072037841
                             || MarshallingArea == -1072037845
                             || MarshallingArea == -1073741496
                             || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                             && (v21 = 2097219, _bittest(&v21, MarshallingArea + 1073741811))
                             || (v22 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v22 <= 0x23)
                             && (v23 = 0x800000041LL, _bittest64(&v23, v22))
                             || MarshallingArea == -1073741202
                             || MarshallingArea == -2147483626
                             || MarshallingArea == -1073741435 )
                      {
                        ++*((_DWORD *)TxfData + 4);
                      }
                      v24 = TxfHandleRecoveryError((__int64)v41, a1, 8, 0xC0190006, (__int16 *)v17);
                      MarshallingArea = v24;
                      if ( v24 < 0 )
                      {
                        v25 = 3147370;
                        v26 = v24;
                        goto LABEL_155;
                      }
                    }
                  }
                  else
                  {
                    v18 = 1;
                  }
                }
                if ( *(_QWORD *)(v17 + 88) != v17 + 88 )
                {
                  if ( !TxfRmInForcedRecovery(a1) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v41, 0xC0190030, 3147408LL);
                    ExRaiseStatus(-1072103376);
                  }
                  DbgPrintEx(
                    0x82u,
                    0,
                    "%s:%d -- TxF corruption detected, %s == 0x%x",
                    "TxfRecovery.c",
                    1683,
                    "Status",
                    MarshallingArea);
                  if ( MarshallingArea == -1073741801
                    || (v27 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v27 <= 0x22)
                    && (v28 = 0x408000001LL, _bittest64(&v28, v27)) )
                  {
                    ++*((_DWORD *)TxfData + 3);
                  }
                  else if ( MarshallingArea == -1072037841
                         || MarshallingArea == -1072037845
                         || MarshallingArea == -1073741496
                         || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                         && (v29 = 2097219, _bittest(&v29, MarshallingArea + 1073741811))
                         || (v30 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v30 <= 0x23)
                         && (v31 = 0x800000041LL, _bittest64(&v31, v30))
                         || MarshallingArea == -1073741202
                         || MarshallingArea == -2147483626
                         || MarshallingArea == -1073741435 )
                  {
                    ++*((_DWORD *)TxfData + 4);
                  }
                  v32 = TxfHandleRecoveryError((__int64)v41, a1, 16, 0xC0190030, (__int16 *)v17);
                  MarshallingArea = v32;
                  if ( v32 < 0 )
                  {
                    TxfHardErrorFcn((__int64)v41, a1, v32, 0x30069Cu);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v41, 0xC0190030, 3147421LL);
                    ExRaiseStatus(-1072103376);
                  }
                }
                if ( v18 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
                  *(_DWORD *)(v17 + 436) |= 1u;
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
                  MarshallingArea = TxfTransMgrAbort(v41, v17);
                  TxfDereferenceTransaction(&v39, 0);
                  if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
                  {
                    v25 = 3147460;
                    v26 = MarshallingArea;
LABEL_155:
                    TxfHardErrorFcn((__int64)v41, a1, v26, v25);
LABEL_137:
                    v14 = 0;
                    goto LABEL_186;
                  }
                }
                v14 = 0;
              }
            }
            v16 = *(_QWORD *)(v16 + 104);
            v36 = v16;
          }
LABEL_186:
          v5 = 0x408000001LL;
LABEL_187:
          if ( v14 )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v37[0].ullOffset = _InterlockedCompareExchange64(
                                 (volatile signed __int64 *)(a1 + 464),
                                 NtfsLarge0.QuadPart,
                                 NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            ((void (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(a1, (CLFS_LSN)v37[0].ullOffset);
            TxfUpdateHighestFlushedLsn(a1, v37);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((unsigned int)v41, a1, (__int64)v37, 0LL);
            if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1782,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037841
                     || MarshallingArea == -1072037845
                     || MarshallingArea == -1073741496
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v33 = 2097219, _bittest(&v33, MarshallingArea + 1073741811))
                     || (v34 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v34 <= 0x23)
                     && (v35 = 0x800000041LL, _bittest64(&v35, v34))
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1073741435 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 32, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
              goto LABEL_213;
            }
            v8 = 3147516;
          }
          else
          {
            v8 = 3147479;
          }
        }
        else
        {
          v8 = 3147148;
        }
      }
      else
      {
        v8 = 3147063;
      }
LABEL_34:
      TxfHardErrorFcn((__int64)v41, a1, MarshallingArea, v8);
LABEL_213:
      v43 &= ~0x10000u;
      NtfsCleanupIrpContext((__int64)v41, 0LL);
      return (unsigned int)MarshallingArea;
    }
    DbgPrintEx(
      0x82u,
      0,
      "%s:%d -- TxF corruption detected, %s == 0x%x",
      "TxfRecovery.c",
      1329,
      "Status",
      MarshallingArea);
    v5 = 0x408000001LL;
    if ( MarshallingArea == -1073741801
      || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v5, MarshallingArea + 1073741697) )
    {
      ++*((_DWORD *)TxfData + 3);
      v7 = 0x800000041LL;
      v6 = 2097219;
      goto LABEL_30;
    }
    if ( MarshallingArea == -1072037841 || MarshallingArea == -1072037845 )
    {
      v6 = 2097219;
    }
    else
    {
      v6 = 2097219;
      if ( MarshallingArea != -1073741496
        && ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v6, MarshallingArea + 1073741811)) )
      {
        v7 = 0x800000041LL;
        if ( ((unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(&v7, MarshallingArea + 1073741667))
          && MarshallingArea != -1073741202
          && MarshallingArea != -2147483626
          && MarshallingArea != -1073741435 )
        {
          goto LABEL_30;
        }
        goto LABEL_28;
      }
    }
    v7 = 0x800000041LL;
LABEL_28:
    ++*((_DWORD *)TxfData + 4);
LABEL_30:
    MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 1, MarshallingArea, 0LL);
    goto LABEL_32;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 3147019LL);
  return 1075380276LL;
}
