/*
 * XREFs of NtfsFsdClose @ 0x1C00CC660
 * Callers:
 *     <none>
 * Callees:
 *     NtfsQueueClose @ 0x1C000593C (NtfsQueueClose.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsDeleteCcb @ 0x1C013BD1C (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C013BE18 (TxfCheckForFloaterDelete.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdClose(__int64 a1, __int64 a2)
{
  int v2; // r12d
  _DWORD *v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // ecx
  int v11; // ecx
  char v12; // di
  PIRP v13; // rax
  unsigned __int8 v14; // cl
  PSLIST_ENTRY v15; // rsi
  __int64 v16; // r13
  __int64 v17; // r12
  __int64 v18; // r14
  __int64 v19; // rdx
  _SLIST_ENTRY *Next; // rcx
  __int64 v21; // r9
  unsigned __int32 v22; // edi
  bool v23; // sf
  int v24; // eax
  char v26; // r12
  __int64 v27; // r13
  PIRP TopLevelIrp; // rax
  _QWORD *v29; // r14
  __int64 v30; // rcx
  PSLIST_ENTRY v31; // rax
  int v32; // eax
  NTSTATUS v33; // [rsp+50h] [rbp-B8h]
  __int64 v34; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h]
  PIRP Irp; // [rsp+68h] [rbp-A0h]
  PSLIST_ENTRY v37; // [rsp+70h] [rbp-98h] BYREF
  __int64 v38; // [rsp+78h] [rbp-90h]
  __int64 v39; // [rsp+80h] [rbp-88h]
  __int64 v40; // [rsp+88h] [rbp-80h]
  ULONG_PTR v41; // [rsp+90h] [rbp-78h]
  char v42; // [rsp+98h] [rbp-70h] BYREF
  __int64 v43; // [rsp+99h] [rbp-6Fh]
  __int64 v44; // [rsp+A1h] [rbp-67h]
  __int64 v45; // [rsp+A9h] [rbp-5Fh]
  __int64 v46; // [rsp+B1h] [rbp-57h]
  int v47; // [rsp+B9h] [rbp-4Fh]
  __int16 v48; // [rsp+BDh] [rbp-4Bh]
  char v49; // [rsp+BFh] [rbp-49h]
  PKTHREAD CurrentThread; // [rsp+C0h] [rbp-48h]
  char v51; // [rsp+110h] [rbp+8h]
  __int64 v52; // [rsp+118h] [rbp+10h]
  int v53; // [rsp+128h] [rbp+20h]

  v52 = a2;
  Irp = (PIRP)a2;
  v42 = 0;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  v2 = 0;
  v3 = 0LL;
  v34 = 0LL;
  if ( *(_WORD *)(a1 + 2) != 336 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
    v40 = v4;
    v5 = *(_QWORD *)(v4 + 24);
    v35 = v5;
    if ( v5 )
    {
      v39 = *(_QWORD *)(v5 + 176);
      v6 = *(_QWORD *)(v4 + 32);
      v37 = (PSLIST_ENTRY)v6;
      v7 = *(_QWORD *)(v5 + 168);
      v38 = v7;
      if ( !v6 )
      {
        v53 = 5;
        goto LABEL_5;
      }
      v53 = *(unsigned __int8 *)(v6 + 88);
      if ( v53 != 1 )
      {
LABEL_5:
        v8 = v39;
        v9 = *(_QWORD *)(v39 + 200);
        if ( v4 != v9 )
        {
          KeEnterCriticalRegion();
          v51 = *(_WORD *)(v4 + 75) == 0;
          if ( v6 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
            *(_DWORD *)(v6 + 4) |= 0x80000u;
            v10 = *(_DWORD *)(v6 + 4);
            if ( (*(_DWORD *)(v7 + 4) & 0x40000000) != 0 )
              v51 = 0;
            if ( (v10 & 0x10000000) != 0 )
            {
              *(_DWORD *)(v6 + 4) = v10 | 0x4000;
              *(_QWORD *)(v4 + 96) = 0LL;
              *(_DWORD *)(v4 + 88) = 0;
            }
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
          }
          v41 = NtfsInitializeTopLevelIrp((__int64)&v42, 0, 0);
          v11 = *(_DWORD *)(v7 + 4);
          v12 = (v11 & 4) != 0 || v53 == 5 || v6 && ((*(_DWORD *)(v6 + 8) & 4) != 0 || (v11 & 0x40000000) != 0);
          if ( *(_QWORD *)(v4 + 96) && !*(_WORD *)(v4 + 88) )
            *(_WORD *)(v4 + 88) = 1;
          if ( (*(_DWORD *)(v4 + 80) & 0x4000) == 0 )
          {
            if ( (v32 = *(_DWORD *)(v5 + 240), v32 == 128) && *(_WORD *)v5 == 1797
              || v32 == 160
              && *(_WORD *)(v5 + 248) == 8
              && **(_QWORD **)(v5 + 256) == *(_QWORD *)L"$I30"
              && (unsigned __int16)(*(_WORD *)v5 - 1795) <= 1u )
            {
              FsRtlCheckOplockEx((POPLOCK)(v5 + 88), Irp, 0, 0LL, 0LL, 0LL);
            }
          }
          v13 = Irp;
          while ( 1 )
          {
            if ( v3 )
            {
              if ( v2 == -1073741432 )
                NtfsCheckpointForLogFileFull(v3);
              goto LABEL_29;
            }
            v2 = NtfsInitializeIrpContext((__int64)v13, 0, 0, (void **)&v34);
            v33 = v2;
            if ( v2 >= 0 )
              break;
            _InterlockedIncrement(&NtfsFailedCloseIrpContextAllocations);
            v15 = v37;
            v16 = v35;
            TxfCheckForFloaterDelete(*(_QWORD *)(v4 + 40), v35, v37);
            if ( v15 )
            {
              v17 = *((_QWORD *)&v15[4].Next + 1);
              v18 = v38;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v38 + 96) + 8LL));
              if ( *((_QWORD *)&v15[4].Next + 1) )
              {
                v19 = *((_QWORD *)&v15[3].Next + 1);
                Next = v15[4].Next;
                if ( *(PSLIST_ENTRY *)(v19 + 8) != (PSLIST_ENTRY)(&v15[3].Next + 1)
                  || Next->Next != (_SLIST_ENTRY *)(&v15[3].Next + 1) )
                {
                  __fastfail(3u);
                }
                Next->Next = (_SLIST_ENTRY *)v19;
                *(_QWORD *)(v19 + 8) = Next;
                *((_QWORD *)&v15[4].Next + 1) = 0LL;
              }
              ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v18 + 96) + 8LL));
              NtfsDeleteCcb(v18, &v37);
            }
            else
            {
              LODWORD(v17) = 0;
            }
            NtfsDecrementCloseCounts(0, v16, v17, v12, v51, 1, 0LL);
            v2 = v33;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v33, 524653);
            LOBYTE(v21) = v52 != 0;
            NtfsExtendedCompleteRequestInternal(0LL, v52, v33, v21, 0);
            v13 = 0LL;
            v52 = 0LL;
            v3 = (_DWORD *)v34;
            v14 = 1;
            if ( v33 != -1073741608 && v33 != -1073741432 )
              goto LABEL_60;
            v5 = v35;
            v7 = v38;
          }
          v3 = (_DWORD *)v34;
          NtfsUpdateIrpContextWithTopLevel(v34, v41);
          if ( v3 == *((_DWORD **)v3 + 13) && *(_BYTE *)IoGetTopLevelIrp() )
          {
            if ( IoGetCurrentProcess() != (PEPROCESS)qword_1C0073DD0 )
            {
              v3[2] |= 1u;
              goto LABEL_29;
            }
            CurrentThread = KeGetCurrentThread();
            if ( KeQueryPriorityThread(CurrentThread) < 16 )
            {
              v3 = (_DWORD *)v34;
              v5 = v35;
              v7 = v38;
LABEL_29:
              NtfsPreRequestProcessingExtend((__int64)v3, v2);
              if ( (*(_DWORD *)(v5 + 184) & 0x200000) == 0 || *(_DWORD *)(*(_QWORD *)(v5 + 168) + 244LL) )
              {
                v2 = NtfsCommonClose((__int64)v3, v5, v7, v39, &v37, *(_QWORD *)(v4 + 40), v53, v51, 0);
                v33 = v2;
              }
              else
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 259, 524739);
                v2 = 259;
                v33 = 259;
                v3 = (_DWORD *)v34;
              }
              v14 = 1;
              goto LABEL_60;
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 259, 524696);
            v2 = 259;
            v33 = 259;
            v3 = (_DWORD *)v34;
            v14 = 1;
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v5 + 168) + 96LL) + 64LL))
              && !*(_DWORD *)(*((_QWORD *)v3 + 13) + 16LL) )
            {
              goto LABEL_29;
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 259, 524711);
            v2 = 259;
            v33 = 259;
            v3 = (_DWORD *)v34;
            v14 = 1;
          }
LABEL_60:
          if ( v2 == 259 )
          {
            v26 = 0;
            v27 = *(_QWORD *)(v4 + 40);
            if ( (v3[2] & 0x100000) != 0 )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              *((_QWORD *)TopLevelIrp + 4) = 0LL;
              if ( !*((_BYTE *)TopLevelIrp + 3) )
              {
                *((_DWORD *)TopLevelIrp + 1) = 0;
                IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
              }
              v3[2] &= ~0x100000u;
            }
            *(_QWORD *)(v4 + 24) = 0LL;
            *(_QWORD *)(v4 + 32) = 0LL;
            *(_QWORD *)(v4 + 40) = 0LL;
            v3[1] |= 0x400u;
            v29 = (_QWORD *)v34;
            NtfsExtendedCompleteRequestInternal(v34, v52, 0, v52 != 0, 1);
            v22 = 0;
            v30 = v35;
            v29[9] = v35;
            v31 = v37;
            v29[21] = v37;
            v29[23] = v27;
            *((_DWORD *)v29 + 5) = v53;
            if ( v31 )
            {
              if ( !v51 )
              {
                *(_WORD *)(v4 + 75) = 0;
                _InterlockedIncrement((volatile signed __int32 *)(v39 + 248));
                v22 = 0;
                v29 = (_QWORD *)v34;
                v30 = v35;
              }
              v3[2] |= 0x4000u;
            }
            if ( (*(_DWORD *)(v30 + 184) & 0x200000) != 0 )
            {
              _InterlockedAnd((volatile signed __int32 *)(v30 + 184), 0xFFDFFFFF);
              if ( !*(_DWORD *)(*(_QWORD *)(v35 + 168) + 244LL) )
              {
                v26 = 1;
                if ( (*(_WORD *)(v35 + 444) & 0x80FF) != 0 )
                  v26 = (*(_BYTE *)(v35 + 4) & 0x20) == 0;
              }
              v29 = (_QWORD *)v34;
              v22 = 0;
            }
            NtfsQueueClose((__int64)v29, v26);
            goto LABEL_70;
          }
          if ( !v2 )
          {
            *(_QWORD *)(v4 + 24) = 0LL;
            *(_QWORD *)(v4 + 32) = 0LL;
            *(_QWORD *)(v4 + 40) = 0LL;
          }
          v22 = v33;
          if ( (_BYTE)NtfsStatusDebugFlags )
          {
            v23 = v33 < 0;
            if ( !v33 )
              goto LABEL_65;
            NtfsStatusTraceAndDebugInternal(0LL, v33, 524915);
            v14 = 1;
          }
          v23 = v33 < 0;
LABEL_65:
          v24 = !v23;
          if ( !v52 )
            v14 = 0;
          NtfsExtendedCompleteRequestInternal(0LL, v52, v33, v14, v24);
LABEL_70:
          KeLeaveCriticalRegion();
          return v22;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v9 + 24) + 184LL) & 0x4000) == 0 )
        {
          *(_WORD *)(v9 + 90) = 0;
          *(_WORD *)(*(_QWORD *)(v8 + 200) + 88LL) = 0;
          *(_QWORD *)(*(_QWORD *)(v8 + 200) + 96LL) = 0LL;
        }
        *(_QWORD *)(v8 + 200) = 0LL;
      }
    }
    NtfsExtendedCompleteRequestInternal(0LL, v52, 0, 1LL, 1);
    return 0LL;
  }
  *(_DWORD *)(a2 + 48) = 0;
  *(_QWORD *)(a2 + 56) = 1LL;
  IofCompleteRequest((PIRP)a2, 1);
  return 0LL;
}
