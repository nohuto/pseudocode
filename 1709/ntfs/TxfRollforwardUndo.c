/*
 * XREFs of TxfRollforwardUndo @ 0x1C01442DC
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004E18C (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C0027B34 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C00442F4 (WPP_SF_sq_guid_.c)
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004C7BC (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C004F03C (TxfHandleRecoveryError.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0125018 (TxfScanForHighestTxfFileId.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0146354 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfFlushToLsn @ 0x1C0146868 (TxfFlushToLsn.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C0146944 (TxfCreateKtmResourceManagerObject.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0146BF4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0146CEC (TxfCreateIrpContextForRecovery.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 */

__int64 __fastcall TxfRollforwardUndo(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  int MarshallingArea; // ebx
  int v5; // esi
  __int64 v6; // r12
  __int64 v7; // r14
  _QWORD *v8; // rsi
  __int64 v9; // r8
  int KtmResourceManagerObject; // eax
  char v11; // cl
  __int64 v12; // rsi
  __int64 v13; // rbx
  int v14; // eax
  unsigned int v15; // r9d
  int v16; // r8d
  __int64 v17; // r14
  char v18; // r12
  unsigned int v19; // r9d
  int v20; // r8d
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  int v26; // eax
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ecx
  int v32; // eax
  unsigned int v33; // r9d
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // ecx
  __int64 v37; // [rsp+50h] [rbp-2B8h] BYREF
  CLFS_LSN v38[3]; // [rsp+58h] [rbp-2B0h] BYREF
  _QWORD *v39; // [rsp+70h] [rbp-298h]
  __int64 v40; // [rsp+78h] [rbp-290h] BYREF
  _BYTE v41[48]; // [rsp+80h] [rbp-288h] BYREF
  _BYTE v42[4]; // [rsp+B0h] [rbp-258h] BYREF
  int v43; // [rsp+B4h] [rbp-254h]
  int v44; // [rsp+B8h] [rbp-250h]
  int v45; // [rsp+BCh] [rbp-24Ch]

  v38[1].ullOffset = a1;
  memset(v41, 0, 0x28uLL);
  v38[2].ullOffset = (ULONGLONG)v42;
  v38[0].ullOffset = CLFS_LSN_NULL_EXT;
  v2 = *(_DWORD *)(a1 + 128);
  if ( (v2 & 4) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 3147010LL);
    return 3221225485LL;
  }
  else
  {
    if ( (v2 & 2) != 0 )
    {
      result = TxfCreateIrpContextForRecovery(a1, v42, v41);
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(a1 + 128) |= 4u;
      MarshallingArea = TxfScanForHighestTxfFileId((__int64)v42, a1);
      if ( MarshallingArea >= 0 || !TxfRmInForcedRecovery(a1) )
      {
        v5 = 2097219;
        v6 = 0x408000001LL;
        v7 = 0x800000041LL;
        goto LABEL_6;
      }
      DbgPrintEx(
        0x82u,
        0,
        "%s:%d -- TxF corruption detected, %s == 0x%x",
        "TxfRecovery.c",
        1329,
        "Status",
        MarshallingArea);
      v6 = 0x408000001LL;
      if ( MarshallingArea == -1073741801
        || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
      {
        ++*((_DWORD *)TxfData + 3);
        v5 = 2097219;
        v7 = 0x800000041LL;
        goto LABEL_120;
      }
      if ( MarshallingArea == -1072037845
        || MarshallingArea == -1073741202
        || MarshallingArea == -1073741435
        || MarshallingArea == -1073741496 )
      {
        v7 = 0x800000041LL;
      }
      else
      {
        v7 = 0x800000041LL;
        if ( (unsigned int)(MarshallingArea + 1073741667) > 0x23 || !_bittest64(&v7, MarshallingArea + 1073741667) )
        {
          v5 = 2097219;
          if ( ((unsigned int)(MarshallingArea + 1073741811) > 0x15 || !_bittest(&v5, MarshallingArea + 1073741811))
            && MarshallingArea != -2147483626
            && MarshallingArea != -1072037841 )
          {
            goto LABEL_120;
          }
          goto LABEL_118;
        }
      }
      v5 = 2097219;
LABEL_118:
      ++*((_DWORD *)TxfData + 4);
LABEL_120:
      MarshallingArea = TxfHandleRecoveryError((__int64)v42, a1, 1u, MarshallingArea, 0LL);
LABEL_6:
      if ( MarshallingArea < 0 )
      {
        v33 = 3147063;
      }
      else
      {
        if ( (*(_DWORD *)(a1 + 128) & 0x200) != 0 )
        {
          NtfsPurgeFileRecordCache((__int64)v42);
          v43 |= 0x200u;
          MarshallingArea = ClfsSetEndOfLog(*(PLOG_FILE_OBJECT *)(a1 + 496), (PCLFS_LSN)(a1 + 456));
          v43 &= ~0x200u;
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
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v5, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v42, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v33 = 3147089;
            goto LABEL_123;
          }
          NtfsPurgeFileRecordCache((__int64)v42);
          v43 |= 0x200u;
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
          v43 &= ~0x200u;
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
              || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( MarshallingArea == -1072037845
                   || MarshallingArea == -1073741202
                   || MarshallingArea == -1073741435
                   || MarshallingArea == -1073741496
                   || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                   && _bittest64(&v7, MarshallingArea + 1073741667)
                   || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                   && _bittest(&v5, MarshallingArea + 1073741811)
                   || MarshallingArea == -2147483626
                   || MarshallingArea == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            MarshallingArea = TxfHandleRecoveryError((__int64)v42, a1, 2u, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v33 = 3147121;
            goto LABEL_123;
          }
          *(_DWORD *)(a1 + 128) &= ~0x200u;
        }
        MarshallingArea = NtfsFlushUserStream((__int64)v42, *(_QWORD *)(a1 + 280), 0LL, 0, 0);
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
            || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          else if ( MarshallingArea == -1072037845
                 || MarshallingArea == -1073741202
                 || MarshallingArea == -1073741435
                 || MarshallingArea == -1073741496
                 || (unsigned int)(MarshallingArea + 1073741667) <= 0x23
                 && _bittest64(&v7, MarshallingArea + 1073741667)
                 || (unsigned int)(MarshallingArea + 1073741811) <= 0x15 && _bittest(&v5, MarshallingArea + 1073741811)
                 || MarshallingArea == -2147483626
                 || MarshallingArea == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          MarshallingArea = TxfHandleRecoveryError((__int64)v42, a1, 4u, MarshallingArea, 0LL);
        }
        if ( MarshallingArea < 0 )
        {
          v33 = 3147148;
        }
        else
        {
          v8 = *(_QWORD **)(a1 + 168);
          v39 = v8;
          while ( v8 != (_QWORD *)(a1 + 168) )
          {
            v13 = (__int64)(v8 - 15);
            v37 = v13;
            v8 = (_QWORD *)*v8;
            v39 = v8;
            v14 = *(_DWORD *)(v13 + 16);
            if ( (v14 & 8) != 0 || (v14 & 1) == 0 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL), 1u);
              *(_DWORD *)(v13 + 436) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v13 + 24) + 80LL));
              MarshallingArea = TxfTransMgrAbort(v42, v13);
              TxfDereferenceTransaction(&v37, 0);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v15 = 3147206;
                v16 = MarshallingArea;
LABEL_22:
                TxfHardErrorFcn((__int64)v42, a1, v16, v15);
                v11 = 0;
                goto LABEL_95;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject(v42, a1, v9);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v15 = 3147227;
            v16 = KtmResourceManagerObject;
            goto LABEL_22;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v11 = 1;
          v12 = *(_QWORD *)(a1 + 152);
          v37 = v12;
          while ( v12 )
          {
            if ( (*(_DWORD *)(v12 + 16) & 0x2000) == 0 )
            {
              while ( 1 )
              {
                if ( !v12 )
                  goto LABEL_15;
                if ( !v11 )
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
                v17 = v12;
                v40 = v12;
                v12 = *(_QWORD *)(v12 + 104);
                v37 = v12;
                while ( v12 && (*(_DWORD *)(v12 + 16) & 0x2000) != 0 )
                {
                  v12 = *(_QWORD *)(v12 + 104);
                  v37 = v12;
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
                          && (v45 & 0x100000) == 0 )
                        {
                          WPP_SF_sq_guid_(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xAu,
                            (__int64)&WPP_b1fe2f50dbfe3a74624a4c5db92a12f7_Traceguids,
                            "TxfRollforwardUndo",
                            a1,
                            a1 + 672);
                        }
                        if ( (_BYTE)NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 3222863878LL, 3147343LL);
                        MarshallingArea = -1072103418;
                        goto LABEL_47;
                      }
                      DbgPrintEx(
                        0x82u,
                        0,
                        "%s:%d -- TxF corruption detected, %s == 0x%x",
                        "TxfRecovery.c",
                        1619,
                        "Status",
                        MarshallingArea);
                      if ( MarshallingArea == -1073741801
                        || (v21 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v21 <= 0x22)
                        && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
                      {
                        ++*((_DWORD *)TxfData + 3);
                      }
                      else if ( MarshallingArea == -1072037845
                             || MarshallingArea == -1073741202
                             || MarshallingArea == -1073741435
                             || MarshallingArea == -1073741496
                             || (v23 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v23 <= 0x23)
                             && (v24 = 0x800000041LL, _bittest64(&v24, v23))
                             || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                             && (v25 = 2097219, _bittest(&v25, MarshallingArea + 1073741811))
                             || MarshallingArea == -2147483626
                             || MarshallingArea == -1072037841 )
                      {
                        ++*((_DWORD *)TxfData + 4);
                      }
                      v26 = TxfHandleRecoveryError((__int64)v42, a1, 8u, 0xC0190006, (__int16 *)v17);
                      MarshallingArea = v26;
                      if ( v26 < 0 )
                      {
                        v19 = 3147356;
                        v20 = v26;
                        goto LABEL_46;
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
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v42, 3222863920LL, 3147394LL);
                    ExRaiseStatus(-1072103376);
                  }
                  DbgPrintEx(
                    0x82u,
                    0,
                    "%s:%d -- TxF corruption detected, %s == 0x%x",
                    "TxfRecovery.c",
                    1669,
                    "Status",
                    MarshallingArea);
                  if ( MarshallingArea == -1073741801
                    || (v27 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v27 <= 0x22)
                    && (v28 = 0x408000001LL, _bittest64(&v28, v27)) )
                  {
                    ++*((_DWORD *)TxfData + 3);
                  }
                  else if ( MarshallingArea == -1072037845
                         || MarshallingArea == -1073741202
                         || MarshallingArea == -1073741435
                         || MarshallingArea == -1073741496
                         || (v29 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v29 <= 0x23)
                         && (v30 = 0x800000041LL, _bittest64(&v30, v29))
                         || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                         && (v31 = 2097219, _bittest(&v31, MarshallingArea + 1073741811))
                         || MarshallingArea == -2147483626
                         || MarshallingArea == -1072037841 )
                  {
                    ++*((_DWORD *)TxfData + 4);
                  }
                  v32 = TxfHandleRecoveryError((__int64)v42, a1, 0x10u, 0xC0190030, (__int16 *)v17);
                  MarshallingArea = v32;
                  if ( v32 < 0 )
                  {
                    TxfHardErrorFcn((__int64)v42, a1, v32, 0x30068Eu);
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v42, 3222863920LL, 3147407LL);
                    ExRaiseStatus(-1072103376);
                  }
                }
                if ( v18 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL), 1u);
                  *(_DWORD *)(v17 + 436) |= 1u;
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 80LL));
                  MarshallingArea = TxfTransMgrAbort(v42, v17);
                  TxfDereferenceTransaction(&v40, 0);
                  if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
                  {
                    v19 = 3147446;
                    v20 = MarshallingArea;
LABEL_46:
                    TxfHardErrorFcn((__int64)v42, a1, v20, v19);
LABEL_47:
                    v11 = 0;
                    goto LABEL_15;
                  }
                }
                v11 = 0;
              }
            }
            v12 = *(_QWORD *)(v12 + 104);
            v37 = v12;
          }
LABEL_15:
          v6 = 0x408000001LL;
LABEL_95:
          if ( v11 )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
          if ( MarshallingArea >= 0 || TxfRmInForcedRecovery(a1) )
          {
            ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            v38[0].ullOffset = _InterlockedCompareExchange64(
                                 (volatile signed __int64 *)(a1 + 464),
                                 NtfsLarge0.QuadPart,
                                 NtfsLarge0.QuadPart);
            ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
            ((void (__fastcall *)(_QWORD, _QWORD))TxfFlushToLsn)(a1, (CLFS_LSN)v38[0].ullOffset);
            TxfUpdateHighestFlushedLsn(a1, v38);
            MarshallingArea = TxfActOnAllDirtyFilesInRm((unsigned int)v42, a1, (__int64)v38, 0LL);
            if ( MarshallingArea < 0 && TxfRmInForcedRecovery(a1) )
            {
              DbgPrintEx(
                0x82u,
                0,
                "%s:%d -- TxF corruption detected, %s == 0x%x",
                "TxfRecovery.c",
                1768,
                "Status",
                MarshallingArea);
              if ( MarshallingArea == -1073741801
                || (unsigned int)(MarshallingArea + 1073741697) <= 0x22 && _bittest64(&v6, MarshallingArea + 1073741697) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( MarshallingArea == -1072037845
                     || MarshallingArea == -1073741202
                     || MarshallingArea == -1073741435
                     || MarshallingArea == -1073741496
                     || (v34 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v34 <= 0x23)
                     && (v35 = 0x800000041LL, _bittest64(&v35, v34))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v36 = 2097219, _bittest(&v36, MarshallingArea + 1073741811))
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)v42, a1, 0x20u, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
LABEL_202:
              v44 &= ~0x10000u;
              NtfsCleanupIrpContext((__int64)v42, 0LL);
              return (unsigned int)MarshallingArea;
            }
            v33 = 3147502;
          }
          else
          {
            v33 = 3147465;
          }
        }
      }
LABEL_123:
      TxfHardErrorFcn((__int64)v42, a1, MarshallingArea, v33);
      goto LABEL_202;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 1075380276LL, 3147019LL);
    return 1075380276LL;
  }
}
