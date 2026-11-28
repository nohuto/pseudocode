/*
 * XREFs of TxfRollforwardUndo @ 0x1C01342D8
 * Callers:
 *     TxfFsctlRollforwardUndo @ 0x1C004AE3C (TxfFsctlRollforwardUndo.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1C00254C4 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C003F800 (WPP_SF_sq_guid_.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C004915C (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C004BCF0 (TxfHandleRecoveryError.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x1C0136334 (TxfActOnAllDirtyFilesInRm.c)
 *     TxfFlushToLsn @ 0x1C0136844 (TxfFlushToLsn.c)
 *     TxfCreateKtmResourceManagerObject @ 0x1C0136954 (TxfCreateKtmResourceManagerObject.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0136C0C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfCreateIrpContextForRecovery @ 0x1C0136D04 (TxfCreateIrpContextForRecovery.c)
 *     TxfScanForHighestTxfFileId @ 0x1C0144790 (TxfScanForHighestTxfFileId.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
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
  int KtmResourceManagerObject; // eax
  char v10; // cl
  __int64 v11; // rsi
  _QWORD *v12; // rbx
  unsigned int v13; // r9d
  int v14; // r8d
  __int64 v15; // r14
  char v16; // r12
  unsigned int v17; // r9d
  int v18; // r8d
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  int v24; // eax
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // ecx
  int v30; // eax
  __int64 v31; // r8
  unsigned int v32; // r9d
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  _QWORD *v36; // [rsp+50h] [rbp-2B8h] BYREF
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
  else
  {
    if ( (v2 & 2) != 0 )
    {
      result = TxfCreateIrpContextForRecovery(a1, v41, v40);
      if ( (int)result < 0 )
        return result;
      *(_DWORD *)(a1 + 128) |= 4u;
      MarshallingArea = TxfScanForHighestTxfFileId((unsigned int)v41);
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
        goto LABEL_119;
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
            goto LABEL_119;
          }
          goto LABEL_117;
        }
      }
      v5 = 2097219;
LABEL_117:
      ++*((_DWORD *)TxfData + 4);
LABEL_119:
      MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 1, MarshallingArea, 0LL);
LABEL_6:
      if ( MarshallingArea < 0 )
      {
        v32 = 3147063;
      }
      else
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
            MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 2, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v32 = 3147089;
            goto LABEL_122;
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
            MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 2, MarshallingArea, 0LL);
          }
          if ( MarshallingArea < 0 )
          {
            v32 = 3147121;
            goto LABEL_122;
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
          MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 4, MarshallingArea, 0LL);
        }
        if ( MarshallingArea < 0 )
        {
          v32 = 3147148;
        }
        else
        {
          v8 = *(_QWORD **)(a1 + 168);
          v38 = v8;
          while ( v8 != (_QWORD *)(a1 + 168) )
          {
            v12 = v8 - 15;
            v36 = v12;
            v8 = (_QWORD *)*v8;
            v38 = v8;
            if ( (v12[2] & 9) != 1 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(v12[3] + 80LL), 1u);
              *((_DWORD *)v12 + 109) |= 1u;
              ExReleaseResourceLite((PERESOURCE)(v12[3] + 80LL));
              MarshallingArea = TxfTransMgrAbort(v41, v12);
              TxfDereferenceTransaction(&v36, 0LL);
              if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
              {
                v13 = 3147206;
                v14 = MarshallingArea;
LABEL_21:
                TxfHardErrorFcn((__int64)v41, a1, v14, v13);
                v10 = 0;
                goto LABEL_94;
              }
            }
          }
          TxfProcessTxfVscbDereferencesForEOT(a1);
          KtmResourceManagerObject = TxfCreateKtmResourceManagerObject((unsigned int)v41, a1);
          MarshallingArea = KtmResourceManagerObject;
          if ( KtmResourceManagerObject < 0 )
          {
            v13 = 3147227;
            v14 = KtmResourceManagerObject;
            goto LABEL_21;
          }
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
          v10 = 1;
          v11 = *(_QWORD *)(a1 + 152);
          v36 = (_QWORD *)v11;
          while ( v11 )
          {
            if ( (*(_DWORD *)(v11 + 16) & 0x2000) == 0 )
            {
              while ( 1 )
              {
                if ( !v11 )
                  goto LABEL_15;
                if ( !v10 )
                  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 160), 1u);
                v15 = v11;
                v39 = v11;
                v11 = *(_QWORD *)(v11 + 104);
                v36 = (_QWORD *)v11;
                while ( v11 && (*(_DWORD *)(v11 + 16) & 0x2000) != 0 )
                {
                  v11 = *(_QWORD *)(v11 + 104);
                  v36 = (_QWORD *)v11;
                }
                ExReleaseResourceLite(*(PERESOURCE *)(a1 + 160));
                v16 = 1;
                if ( (*(_DWORD *)(v15 + 16) & 0x4001) != 0 )
                {
                  if ( *(_QWORD *)(v15 + 240) )
                  {
                    if ( (*(_DWORD *)(v15 + 16) & 0x4001) == 0x4001 )
                    {
                      v16 = 0;
                    }
                    else
                    {
                      if ( !TxfRmInForcedRecovery(a1) )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                          && (v44 & 0x100000) == 0 )
                        {
                          WPP_SF_sq_guid_(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            0xAu,
                            (__int64)&WPP_b1fe2f50dbfe3a74624a4c5db92a12f7_Traceguids,
                            "TxfRollforwardUndo",
                            a1,
                            a1 + 672);
                        }
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190006, 3147343LL);
                        MarshallingArea = -1072103418;
                        goto LABEL_46;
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
                        || (v19 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v19 <= 0x22)
                        && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
                      {
                        ++*((_DWORD *)TxfData + 3);
                      }
                      else if ( MarshallingArea == -1072037845
                             || MarshallingArea == -1073741202
                             || MarshallingArea == -1073741435
                             || MarshallingArea == -1073741496
                             || (v21 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v21 <= 0x23)
                             && (v22 = 0x800000041LL, _bittest64(&v22, v21))
                             || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                             && (v23 = 2097219, _bittest(&v23, MarshallingArea + 1073741811))
                             || MarshallingArea == -2147483626
                             || MarshallingArea == -1072037841 )
                      {
                        ++*((_DWORD *)TxfData + 4);
                      }
                      v24 = TxfHandleRecoveryError((__int64)v41, a1, 8, 0xC0190006, (__int16 *)v15);
                      MarshallingArea = v24;
                      if ( v24 < 0 )
                      {
                        v17 = 3147356;
                        v18 = v24;
                        goto LABEL_45;
                      }
                    }
                  }
                  else
                  {
                    v16 = 1;
                  }
                }
                if ( *(_QWORD *)(v15 + 88) != v15 + 88 )
                {
                  if ( !TxfRmInForcedRecovery(a1) )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v41, 0xC0190030, 3147394LL);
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
                    || (v25 = (unsigned int)(MarshallingArea + 1073741697), (unsigned int)v25 <= 0x22)
                    && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
                  {
                    ++*((_DWORD *)TxfData + 3);
                  }
                  else if ( MarshallingArea == -1072037845
                         || MarshallingArea == -1073741202
                         || MarshallingArea == -1073741435
                         || MarshallingArea == -1073741496
                         || (v27 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v27 <= 0x23)
                         && (v28 = 0x800000041LL, _bittest64(&v28, v27))
                         || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                         && (v29 = 2097219, _bittest(&v29, MarshallingArea + 1073741811))
                         || MarshallingArea == -2147483626
                         || MarshallingArea == -1072037841 )
                  {
                    ++*((_DWORD *)TxfData + 4);
                  }
                  v30 = TxfHandleRecoveryError((__int64)v41, a1, 16, 0xC0190030, (__int16 *)v15);
                  MarshallingArea = v30;
                  if ( v30 < 0 )
                  {
                    TxfHardErrorFcn((__int64)v41, a1, v30, 0x30068Eu);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v41, 0xC0190030, 3147407LL);
                    ExRaiseStatus(-1072103376);
                  }
                }
                if ( v16 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL), 1u);
                  *(_DWORD *)(v15 + 436) |= 1u;
                  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 24) + 80LL));
                  MarshallingArea = TxfTransMgrAbort(v41, v15);
                  TxfDereferenceTransaction(&v39, 0LL);
                  if ( MarshallingArea < 0 && !TxfRmInForcedRecovery(a1) )
                  {
                    v17 = 3147446;
                    v18 = MarshallingArea;
LABEL_45:
                    TxfHardErrorFcn((__int64)v41, a1, v18, v17);
LABEL_46:
                    v10 = 0;
                    goto LABEL_15;
                  }
                }
                v10 = 0;
              }
            }
            v11 = *(_QWORD *)(v11 + 104);
            v36 = (_QWORD *)v11;
          }
LABEL_15:
          v6 = 0x408000001LL;
LABEL_94:
          if ( v10 )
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
                     || (v33 = (unsigned int)(MarshallingArea + 1073741667), (unsigned int)v33 <= 0x23)
                     && (v34 = 0x800000041LL, _bittest64(&v34, v33))
                     || (unsigned int)(MarshallingArea + 1073741811) <= 0x15
                     && (v35 = 2097219, _bittest(&v35, MarshallingArea + 1073741811))
                     || MarshallingArea == -2147483626
                     || MarshallingArea == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              MarshallingArea = TxfHandleRecoveryError((__int64)v41, a1, 32, MarshallingArea, 0LL);
            }
            if ( MarshallingArea >= 0 )
            {
              *(_DWORD *)(a1 + 128) &= ~4u;
LABEL_201:
              v43 &= ~0x10000u;
              NtfsCleanupIrpContext((__int64)v41, 0LL, v31);
              return (unsigned int)MarshallingArea;
            }
            v32 = 3147502;
          }
          else
          {
            v32 = 3147465;
          }
        }
      }
LABEL_122:
      TxfHardErrorFcn((__int64)v41, a1, MarshallingArea, v32);
      goto LABEL_201;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 3147019LL);
    return 1075380276LL;
  }
}
