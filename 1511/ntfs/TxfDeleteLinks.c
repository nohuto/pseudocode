/*
 * XREFs of TxfDeleteLinks @ 0x1C012FD50
 * Callers:
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfDelayedRmWorkItem @ 0x1C012FABC (TxfDelayedRmWorkItem.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000E090 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000E3D0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000E720 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0024A2C (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0131350 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C01438D8 (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  __int64 v5; // rsi
  unsigned int v6; // r13d
  __int16 *v7; // rdi
  char v8; // r12
  ULONG_PTR v9; // rax
  char v10; // r15
  __int64 *v11; // rcx
  __int64 *v12; // rax
  __int64 *v13; // r8
  __int64 **v14; // rdx
  __int64 *v15; // rdx
  int v16; // r13d
  _QWORD *v17; // r14
  _QWORD *v18; // rcx
  __int64 v19; // rax
  int v20; // edx
  __int64 v21; // r13
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 i; // rcx
  __int64 v25; // rax
  void *v26; // rcx
  _QWORD *v27; // rax
  __int64 *v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  int v31; // ecx
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  int v36; // ecx
  __int64 v37; // rcx
  _QWORD *v38; // rcx
  __int64 v39; // rdx
  _QWORD *v40; // r14
  __int64 *v41; // rax
  int v43; // [rsp+20h] [rbp-338h]
  int v44; // [rsp+28h] [rbp-330h]
  char v45; // [rsp+41h] [rbp-317h]
  char v46; // [rsp+42h] [rbp-316h]
  char v47; // [rsp+43h] [rbp-315h]
  char v48; // [rsp+44h] [rbp-314h]
  _QWORD *v49; // [rsp+48h] [rbp-310h] BYREF
  __int64 *v50; // [rsp+50h] [rbp-308h]
  char v51; // [rsp+58h] [rbp-300h]
  char FileInformation[3]; // [rsp+59h] [rbp-2FFh] BYREF
  int v53; // [rsp+5Ch] [rbp-2FCh]
  int v54; // [rsp+60h] [rbp-2F8h]
  NTSTATUS v55; // [rsp+64h] [rbp-2F4h]
  HANDLE Handle; // [rsp+68h] [rbp-2F0h] BYREF
  __int16 *v57; // [rsp+70h] [rbp-2E8h]
  PVOID Entry; // [rsp+78h] [rbp-2E0h]
  __int64 v59; // [rsp+80h] [rbp-2D8h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-2D0h] BYREF
  _QWORD *v61; // [rsp+90h] [rbp-2C8h]
  unsigned __int16 v62; // [rsp+98h] [rbp-2C0h]
  unsigned __int16 v63; // [rsp+9Ah] [rbp-2BEh]
  _BYTE *v64; // [rsp+A0h] [rbp-2B8h]
  char v65[40]; // [rsp+A8h] [rbp-2B0h] BYREF
  __int16 v66; // [rsp+D0h] [rbp-288h] BYREF
  int v67; // [rsp+D8h] [rbp-280h]
  int v68; // [rsp+25Ch] [rbp-FCh]
  _BYTE v69[32]; // [rsp+300h] [rbp-58h] BYREF

  v51 = a3;
  v5 = a1;
  v59 = a1;
  Handle = 0LL;
  v6 = 0;
  v53 = 0;
  v7 = 0LL;
  v57 = 0LL;
  v46 = 0;
  v45 = 0;
  v8 = 0;
  v47 = 0;
  LOBYTE(a1) = 1;
  v54 = a1;
  v48 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v7 = &v66;
    v57 = &v66;
    NtfsInitializeLocalIrpContext(0LL, &v66);
    NtfsSetIrpContextVcb((__int64)&v66, *(_QWORD *)(v5 + 16));
    v9 = NtfsInitializeTopLevelIrp((__int64)v65, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)&v66, v9);
    v67 |= 0x10001u;
    v68 |= 0x880008u;
  }
  v50 = (__int64 *)&v49;
  v49 = &v49;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
  v10 = 1;
  if ( a4 && (*(_DWORD *)(v5 + 136) & 0x2000) != 0
    || !*(_QWORD *)(v5 + 288) && !v51
    || (v11 = (__int64 *)(v5 + 104), (__int64 *)*v11 == v11) )
  {
    v45 = 1;
  }
  else
  {
    ++*(_WORD *)(v5 + 120);
    v46 = 1;
    if ( a2 )
    {
      while ( v6 < a2 && (__int64 *)*v11 != v11 )
      {
        v12 = (__int64 *)*v11;
        v13 = *(__int64 **)*v11;
        v14 = *(__int64 ***)(*v11 + 8);
        if ( v13[1] != *v11 || *v14 != v12 )
          __fastfail(3u);
        *v14 = v13;
        v13[1] = (__int64)v14;
        v15 = v50;
        *v12 = (__int64)&v49;
        v12[1] = (__int64)v15;
        if ( (_QWORD **)*v15 != &v49 )
          __fastfail(3u);
        *v15 = (__int64)v12;
        v50 = v12;
        v53 = ++v6;
      }
      v16 = (unsigned __int8)v54;
      if ( (__int64 *)*v11 != v11 )
        v16 = 0;
      v54 = v16;
      v48 = v16;
    }
    else
    {
      v27 = (_QWORD *)*v11;
      v49 = v27;
      v50 = (__int64 *)(v5 + 104);
      if ( (__int64 *)v27[1] != v11 )
        __fastfail(3u);
      v27[1] = &v49;
      *v11 = (__int64)&v49;
      v28 = *(__int64 **)(v5 + 112);
      if ( v50 != v11 || (__int64 *)*v28 != v11 )
        __fastfail(3u);
      *v28 = (__int64)&v49;
      v50 = v28;
      *(_QWORD *)(v5 + 112) = v5 + 104;
      *v11 = (__int64)v11;
      v45 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
    v10 = 0;
    while ( 1 )
    {
      v17 = v49;
      if ( v49 == &v49 )
        break;
      v61 = v49;
      v18 = v49;
      Entry = v49;
      if ( !v51 )
      {
        v63 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(v49 + 3, v69);
        v62 = v63;
        v64 = v69;
        LODWORD(v19) = TxfOpenByNameInTxfSubdir(
                         (_DWORD)v7,
                         v5,
                         (unsigned int)v69,
                         v63 >> 1,
                         v43,
                         v44,
                         (__int64)&Handle,
                         (__int64)&FileObject);
        v20 = v19;
        v55 = v19;
        if ( (*((_DWORD *)v7 + 99) & 0x800000) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            v19 = NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 2630204);
          v20 = -1072103419;
          v55 = -1072103419;
          v10 = 0;
          v8 = v47;
          LOBYTE(v19) = v48;
          v54 = v19;
          v17 = v61;
        }
        if ( v20 < 0 )
        {
          if ( v20 != -1073741766 && v20 != -1073741772 )
          {
            if ( v20 != -1072037841
              && v20 != -1072037845
              && v20 != -1073741202
              && v20 != -1073741435
              && v20 != -1073741496
              && v20 != -1073741632 )
            {
              v29 = (unsigned int)(v20 + 1073741697);
              if ( (unsigned int)v29 > 0x24 || (v30 = 0x1448000001LL, !_bittest64(&v30, v29)) )
              {
                if ( (unsigned int)(v20 + 1073741811) > 0x15 || (v31 = 2098243, !_bittest(&v31, v20 + 1073741811)) )
                {
                  if ( v20 != -2147483626 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v7, v55, 2630241);
                    NtfsRaiseStatusInternal((__int64)v7, v55, 0, 0, 2630241LL);
                  }
                }
              }
            }
            if ( v20 == -1073741801
              || (v32 = (unsigned int)(v20 + 1073741697), (unsigned int)v32 <= 0x22)
              && (v33 = 0x408000001LL, _bittest64(&v33, v32)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v20 == -1072037845
              || v20 == -1073741202
              || v20 == -1073741435
              || v20 == -1073741496
              || (v34 = (unsigned int)(v20 + 1073741667), (unsigned int)v34 <= 0x23)
              && (v35 = 0x800000041LL, _bittest64(&v35, v34))
              || (unsigned int)(v20 + 1073741811) <= 0x15 && (v36 = 2097219, _bittest(&v36, v20 + 1073741811))
              || v20 == -2147483626
              || v20 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v45 = 0;
            break;
          }
        }
        else
        {
          v21 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 168LL);
          v8 = 0;
          v47 = 0;
          v22 = *(_QWORD *)(v21 + 296);
          if ( v22 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v22 + 136), 1u);
            v23 = *(_QWORD *)(v21 + 296);
            for ( i = *(_QWORD *)(v23 + 32); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v8 = 1;
                v47 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v23 + 136));
          }
          if ( v8 )
          {
            --v53;
            v37 = *v49;
            if ( (_QWORD **)v49[1] != &v49 || *(_QWORD **)(v37 + 8) != v49 )
              __fastfail(3u);
            v49 = (_QWORD *)*v49;
            *(_QWORD *)(v37 + 8) = &v49;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
            v38 = *(_QWORD **)(v5 + 112);
            *v17 = v5 + 104;
            v17[1] = v38;
            if ( *v38 != v5 + 104 )
              __fastfail(3u);
            *v38 = v17;
            *(_QWORD *)(v5 + 112) = v17;
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
          }
          else
          {
            NtfsPurgeFileRecordCache((__int64)v7);
            *((_DWORD *)v7 + 1) |= 0x200u;
            IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
            *((_DWORD *)v7 + 1) &= ~0x200u;
          }
          NtfsPurgeFileRecordCache((__int64)v7);
          *((_DWORD *)v7 + 1) |= 0x200u;
          ZwClose(Handle);
          Handle = 0LL;
          *((_DWORD *)v7 + 1) &= ~0x200u;
        }
        v18 = Entry;
      }
      if ( !v8 )
      {
        v25 = *v49;
        if ( (_QWORD **)v49[1] != &v49 || *(_QWORD **)(v25 + 8) != v49 )
          __fastfail(3u);
        v49 = (_QWORD *)*v49;
        *(_QWORD *)(v25 + 8) = &v49;
        v26 = (void *)v18[4];
        if ( v26 )
          TxfDereferenceTxfFcb(v26);
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, Entry);
      }
    }
    v6 = v53;
  }
  if ( v49 != &v49 )
  {
    if ( !v10 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
      v10 = 1;
    }
    v39 = v5 + 104;
    if ( *(_QWORD *)v39 != v39 )
    {
      *v50 = *(_QWORD *)v39;
      *(_QWORD *)(*(_QWORD *)v39 + 8LL) = v50;
      **(_QWORD **)(v5 + 112) = &v49;
      v50 = *(__int64 **)(v5 + 112);
      *(_QWORD *)(v5 + 112) = v5 + 104;
      *(_QWORD *)v39 = v39;
    }
    v40 = v49;
    *(_QWORD *)v39 = v49;
    *(_QWORD *)(v5 + 112) = &v49;
    if ( (_QWORD **)v40[1] != &v49 )
      __fastfail(3u);
    v40[1] = v39;
    v49 = (_QWORD *)(v5 + 104);
    v41 = v50;
    if ( *(_QWORD ***)(v5 + 112) != &v49 || (_QWORD **)*v50 != &v49 )
      __fastfail(3u);
    *v50 = v39;
    *(_QWORD *)(v5 + 112) = v41;
    v50 = (__int64 *)&v49;
    v49 = &v49;
  }
  if ( !(_BYTE)v54 && v6 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(v5);
  if ( v46 )
  {
    if ( !v10 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
      v10 = 1;
    }
    if ( !v7 || (*((_DWORD *)v7 + 99) & 0x800000) != 0 )
      --*(_WORD *)(v5 + 120);
    if ( !*(_WORD *)(v5 + 120) && (*(_DWORD *)(v5 + 136) & 0x2000) != 0 )
      KeSetEvent(*(PRKEVENT *)(v5 + 24), 0, 0);
  }
  if ( v10 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)v7);
    *((_DWORD *)v7 + 1) |= 0x200u;
    ZwClose(Handle);
    Handle = 0LL;
    *((_DWORD *)v7 + 1) &= ~0x200u;
  }
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) &= ~0x10000u;
    NtfsCleanupIrpContext((__int64)v7, 0LL);
  }
  return v45;
}
