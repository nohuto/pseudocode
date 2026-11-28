/*
 * XREFs of NtfsFsdClose @ 0x1C00D15F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsQueueClose @ 0x1C00253D0 (NtfsQueueClose.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsDeleteCcb @ 0x1C016813C (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C0168240 (TxfCheckForFloaterDelete.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, __int64 a2)
{
  _IRP *v2; // r13
  int v3; // r14d
  _DWORD *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // r15
  _QWORD *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rsi
  int v11; // edx
  __int64 v12; // r9
  int v13; // ecx
  _QWORD *v14; // rsi
  __int64 v15; // r13
  __int64 v16; // r15
  __int64 v17; // r14
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // r9
  unsigned int v21; // edi
  bool v22; // sf
  char v24; // r15
  __int64 v25; // r13
  PIRP TopLevelIrp; // rax
  _QWORD *v27; // r14
  __int64 v28; // rdx
  _QWORD *v29; // rax
  int v30; // eax
  int v31; // [rsp+50h] [rbp-B8h]
  __int64 v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h]
  __int64 v34; // [rsp+68h] [rbp-A0h]
  _QWORD *v35; // [rsp+70h] [rbp-98h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h]
  ULONG_PTR v37; // [rsp+80h] [rbp-88h]
  __int64 v38; // [rsp+88h] [rbp-80h]
  _BYTE v39[40]; // [rsp+90h] [rbp-78h] BYREF
  PKTHREAD CurrentThread; // [rsp+B8h] [rbp-50h]
  char v41; // [rsp+110h] [rbp+8h]
  _IRP *v42; // [rsp+118h] [rbp+10h]
  char v43; // [rsp+120h] [rbp+18h]
  int v44; // [rsp+128h] [rbp+20h]

  v42 = (_IRP *)a2;
  v2 = (_IRP *)a2;
  memset(v39, 0, sizeof(v39));
  v3 = 0;
  v4 = 0LL;
  v32 = 0LL;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v38 = v5;
  v6 = *(_QWORD *)(v5 + 24);
  v33 = v6;
  if ( v6 )
  {
    v36 = *(_QWORD *)(v6 + 176);
    v7 = *(_QWORD **)(v5 + 32);
    v35 = v7;
    v34 = *(_QWORD *)(v6 + 168);
    if ( !v7 )
    {
      v44 = 5;
      goto LABEL_5;
    }
    v44 = *((unsigned __int8 *)v7 + 88);
    if ( v44 != 1 )
    {
LABEL_5:
      v8 = v36;
      v9 = *(_QWORD *)(v36 + 208);
      if ( v5 != v9 )
      {
        KeEnterCriticalRegion();
        v41 = *(_WORD *)(v5 + 75) == 0;
        if ( v7 )
        {
          v10 = v34;
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v34 + 96) + 8LL));
          _InterlockedOr((volatile signed __int32 *)v7 + 1, 0x80000u);
          if ( (*(_DWORD *)(v34 + 4) & 0x40000000) != 0 )
            v41 = 0;
          if ( (*((_DWORD *)v7 + 1) & 0x10000000) != 0 )
          {
            _InterlockedOr((volatile signed __int32 *)v7 + 1, 0x4000u);
            *(_QWORD *)(v5 + 96) = 0LL;
            *(_DWORD *)(v5 + 88) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 96) + 8LL));
          v2 = v42;
          v3 = 0;
          v4 = (_DWORD *)v32;
          v7 = v35;
          v6 = v33;
        }
        v37 = NtfsInitializeTopLevelIrp((__int64)v39, 0, 0);
        v11 = *(_DWORD *)(v34 + 4);
        v43 = (v11 & 4) != 0 || v44 == 5 || v7 && ((v7[1] & 4) != 0 || (v11 & 0x40000000) != 0);
        if ( *(_QWORD *)(v5 + 96) && !*(_WORD *)(v5 + 88) )
          *(_WORD *)(v5 + 88) = 1;
        if ( (*(_DWORD *)(v5 + 80) & 0x4000) == 0 )
        {
          if ( (v30 = *(_DWORD *)(v6 + 240), v30 == 128) && *(_WORD *)v6 == 1797
            || v30 == 160
            && *(_WORD *)(v6 + 248) == 8
            && **(_QWORD **)(v6 + 256) == *(_QWORD *)L"$I30"
            && (unsigned __int16)(*(_WORD *)v6 - 1795) <= 1u )
          {
            FsRtlCheckOplockEx((POPLOCK)(v6 + 88), v2, 0, 0LL, 0LL, 0LL);
          }
        }
        while ( 1 )
        {
          if ( v4 )
          {
            if ( v3 == -1073741432 )
              NtfsCheckpointForLogFileFull(v4);
            goto LABEL_28;
          }
          v3 = NtfsInitializeIrpContext((__int64)v2, 0, 0, (void **)&v32);
          v31 = v3;
          if ( v3 >= 0 )
            break;
          _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
          v14 = v35;
          v15 = v33;
          TxfCheckForFloaterDelete(*(_QWORD *)(v5 + 40), v33, v35);
          if ( v14 )
          {
            v16 = v14[9];
            v17 = v34;
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v34 + 96) + 8LL));
            if ( v14[9] )
            {
              v18 = v14[7];
              v19 = (_QWORD *)v14[8];
              if ( *(_QWORD **)(v18 + 8) != v14 + 7 || (_QWORD *)*v19 != v14 + 7 )
                __fastfail(3u);
              *v19 = v18;
              *(_QWORD *)(v18 + 8) = v19;
              v14[9] = 0LL;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 96) + 8LL));
            NtfsDeleteCcb(v17, &v35);
          }
          else
          {
            LODWORD(v16) = 0;
          }
          NtfsDecrementCloseCounts(0, v15, v16, v43, v41, 1, 0LL);
          v3 = v31;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v31, 524653LL);
          LOBYTE(v20) = v42 != 0LL;
          NtfsExtendedCompleteRequestInternal(0LL, v42, v31, v20, 0);
          v2 = 0LL;
          v42 = 0LL;
          v4 = (_DWORD *)v32;
          v13 = 1;
          if ( v31 != -1073741608 && v31 != -1073741432 )
            goto LABEL_59;
          v6 = v33;
        }
        v4 = (_DWORD *)v32;
        NtfsUpdateIrpContextWithTopLevel(v32, v37);
        if ( v4 == *((_DWORD **)v4 + 13) && *(_BYTE *)IoGetTopLevelIrp() )
        {
          if ( IoGetCurrentProcess() != (PEPROCESS)qword_1C0084070 )
          {
            v4[2] |= 1u;
            goto LABEL_28;
          }
          CurrentThread = KeGetCurrentThread();
          if ( KeQueryPriorityThread(CurrentThread) < 16 )
          {
            v4 = (_DWORD *)v32;
            v6 = v33;
LABEL_28:
            NtfsPreRequestProcessingExtend((__int64)v4, v3);
            if ( (*(_DWORD *)(v6 + 184) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v6 + 168) + 252LL) )
            {
              v3 = NtfsCommonClose((_DWORD)v4, v6, v34, v36, (__int64)&v35, *(_QWORD *)(v5 + 40), v44, v41, 0);
              v31 = v3;
            }
            else
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524739LL);
              v3 = 259;
              v31 = 259;
              v4 = (_DWORD *)v32;
            }
            v13 = 1;
            goto LABEL_59;
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524696LL);
          v3 = 259;
          v31 = 259;
          v4 = (_DWORD *)v32;
          v13 = 1;
        }
        else
        {
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 168) + 96LL) + 64LL))
            && !*(_DWORD *)(*((_QWORD *)v4 + 13) + 16LL) )
          {
            goto LABEL_28;
          }
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 259LL, 524711LL);
          v3 = 259;
          v31 = 259;
          v4 = (_DWORD *)v32;
          v13 = 1;
        }
LABEL_59:
        if ( v3 == 259 )
        {
          v24 = 0;
          v25 = *(_QWORD *)(v5 + 40);
          if ( (v4[2] & 0x100000) != 0 )
          {
            TopLevelIrp = IoGetTopLevelIrp();
            *((_QWORD *)TopLevelIrp + 4) = 0LL;
            if ( !*((_BYTE *)TopLevelIrp + 3) )
            {
              *((_DWORD *)TopLevelIrp + 1) = 0;
              IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
            }
            v4[2] &= ~0x100000u;
          }
          *(_QWORD *)(v5 + 24) = 0LL;
          *(_QWORD *)(v5 + 32) = 0LL;
          *(_QWORD *)(v5 + 40) = 0LL;
          v4[1] |= 0x400u;
          if ( v42 )
            LOBYTE(v12) = 1;
          else
            v12 = 0LL;
          v27 = (_QWORD *)v32;
          NtfsExtendedCompleteRequestInternal(v32, v42, 0, v12, 1);
          v21 = 0;
          v28 = v33;
          v27[9] = v33;
          v29 = v35;
          v27[21] = v35;
          v27[23] = v25;
          *((_DWORD *)v27 + 5) = v44;
          if ( v29 )
          {
            if ( !v41 )
            {
              *(_WORD *)(v5 + 75) = 0;
              _InterlockedIncrement((volatile signed __int32 *)(v36 + 256));
              v21 = 0;
              v27 = (_QWORD *)v32;
              v28 = v33;
            }
            v4[2] |= 0x4000u;
          }
          if ( (*(_DWORD *)(v28 + 184) & 0x200000) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)(v28 + 184), 0xFFDFFFFF);
            if ( !*(_DWORD *)(*(_QWORD *)(v33 + 168) + 252LL) )
            {
              v24 = 1;
              if ( (*(_WORD *)(v33 + 444) & 0x80FF) != 0 )
                v24 = (*(_BYTE *)(v33 + 4) & 0x20) == 0;
            }
            v27 = (_QWORD *)v32;
            v21 = 0;
          }
          NtfsQueueClose((__int64)v27, v24);
          goto LABEL_69;
        }
        if ( !v3 )
        {
          *(_QWORD *)(v5 + 24) = 0LL;
          *(_QWORD *)(v5 + 32) = 0LL;
          *(_QWORD *)(v5 + 40) = 0LL;
        }
        v21 = v31;
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v22 = v31 < 0;
          if ( !v31 )
            goto LABEL_64;
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v31, 524915LL);
          v13 = 1;
        }
        v22 = v31 < 0;
LABEL_64:
        if ( v22 )
          v13 = 0;
        if ( v42 )
          LOBYTE(v12) = 1;
        else
          v12 = 0LL;
        NtfsExtendedCompleteRequestInternal(0LL, v42, v31, v12, v13);
LABEL_69:
        KeLeaveCriticalRegion();
        return v21;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v9 + 24) + 184LL) & 0x4000) == 0 )
      {
        *(_WORD *)(v9 + 90) = 0;
        *(_WORD *)(*(_QWORD *)(v8 + 208) + 88LL) = 0;
        *(_QWORD *)(*(_QWORD *)(v8 + 208) + 96LL) = 0LL;
      }
      *(_QWORD *)(v8 + 208) = 0LL;
    }
  }
  NtfsExtendedCompleteRequestInternal(0LL, v42, 0, 1LL, 1);
  return 0LL;
}
