/*
 * XREFs of TxfDeleteLinks @ 0x1C0146FF8
 * Callers:
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfDelayedRmWorkItem @ 0x1C0146D5C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00201F4 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0148338 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C0168BDC (TxfDereferenceTxfFcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0169B14 (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  unsigned int v5; // eax
  unsigned int v7; // r13d
  char *v8; // rdi
  char v9; // r12
  ULONG_PTR v10; // rax
  char v11; // r15
  __int64 **v12; // rax
  __int64 *v13; // rcx
  __int64 v14; // r8
  __int64 **v15; // rdx
  __int64 **v16; // rdx
  unsigned int v17; // r13d
  __int64 *v18; // r14
  _QWORD *v19; // rcx
  unsigned int v20; // eax
  int v21; // edx
  __int64 v22; // r13
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 i; // rax
  __int64 v26; // rax
  void *v27; // rcx
  __int64 *v28; // rcx
  __int64 **v29; // rcx
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  int v32; // ecx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  __int64 v38; // rcx
  __int64 **v39; // rcx
  __int64 **v40; // rdx
  __int64 *v41; // rcx
  __int64 **v42; // rax
  int v44; // [rsp+20h] [rbp-338h]
  int v45; // [rsp+28h] [rbp-330h]
  char v46; // [rsp+41h] [rbp-317h]
  char v47; // [rsp+42h] [rbp-316h]
  char v48; // [rsp+43h] [rbp-315h]
  char v49; // [rsp+44h] [rbp-314h]
  __int64 *v50; // [rsp+48h] [rbp-310h] BYREF
  __int64 **v51; // [rsp+50h] [rbp-308h]
  char v52; // [rsp+58h] [rbp-300h]
  char FileInformation[3]; // [rsp+59h] [rbp-2FFh] BYREF
  int v54; // [rsp+5Ch] [rbp-2FCh]
  unsigned int v55; // [rsp+60h] [rbp-2F8h]
  unsigned int v56; // [rsp+64h] [rbp-2F4h]
  HANDLE Handle; // [rsp+68h] [rbp-2F0h] BYREF
  char *v58; // [rsp+70h] [rbp-2E8h]
  PVOID Entry; // [rsp+78h] [rbp-2E0h]
  __int64 v60; // [rsp+80h] [rbp-2D8h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 *v62; // [rsp+90h] [rbp-2C8h]
  unsigned __int16 v63; // [rsp+98h] [rbp-2C0h]
  unsigned __int16 v64; // [rsp+9Ah] [rbp-2BEh]
  _BYTE *v65; // [rsp+A0h] [rbp-2B8h]
  char v66[40]; // [rsp+A8h] [rbp-2B0h] BYREF
  char v67[8]; // [rsp+D0h] [rbp-288h] BYREF
  int v68; // [rsp+D8h] [rbp-280h]
  int v69; // [rsp+25Ch] [rbp-FCh]
  _BYTE v70[32]; // [rsp+300h] [rbp-58h] BYREF

  v52 = a3;
  v5 = a2;
  v60 = a1;
  Handle = 0LL;
  v7 = 0;
  v54 = 0;
  v8 = 0LL;
  v58 = 0LL;
  v46 = 0;
  v47 = 0;
  v9 = 0;
  v48 = 0;
  LOBYTE(v5) = 1;
  v55 = v5;
  v49 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v8 = v67;
    v58 = v67;
    NtfsInitializeLocalIrpContext(0LL, (__int64)v67);
    NtfsSetIrpContextVcb((__int64)v67, *(_QWORD *)(a1 + 16));
    v10 = NtfsInitializeTopLevelIrp((__int64)v66, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v67, v10);
    v68 |= 0x10001u;
    v69 |= 0x880008u;
  }
  v51 = &v50;
  v50 = (__int64 *)&v50;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v11 = 1;
  if ( a4 && (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || !*(_QWORD *)(a1 + 288) && !v52
    || (v12 = (__int64 **)(a1 + 104), *v12 == (__int64 *)v12) )
  {
    v47 = 1;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v46 = 1;
    if ( a2 )
    {
      while ( v7 < a2 && *v12 != (__int64 *)v12 )
      {
        v13 = *v12;
        v14 = **v12;
        v15 = (__int64 **)(*v12)[1];
        if ( *(__int64 **)(v14 + 8) != *v12 || *v15 != v13 )
          __fastfail(3u);
        *v15 = (__int64 *)v14;
        *(_QWORD *)(v14 + 8) = v15;
        v16 = v51;
        if ( *v51 != (__int64 *)&v50 )
          __fastfail(3u);
        *v13 = (__int64)&v50;
        v13[1] = (__int64)v16;
        *v16 = v13;
        v51 = (__int64 **)v13;
        v54 = ++v7;
      }
      v17 = (unsigned __int8)v55;
      if ( *v12 != (__int64 *)v12 )
        v17 = 0;
      v55 = v17;
      v49 = v17;
    }
    else
    {
      v28 = *v12;
      if ( (__int64 **)(*v12)[1] != v12 )
        __fastfail(3u);
      v50 = *v12;
      v51 = (__int64 **)(a1 + 104);
      v28[1] = (__int64)&v50;
      *v12 = (__int64 *)&v50;
      v29 = *(__int64 ***)(a1 + 112);
      if ( v51 != v12 || *v29 != (__int64 *)v12 )
        __fastfail(3u);
      *v29 = (__int64 *)&v50;
      v51 = v29;
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v12 = (__int64 *)v12;
      v47 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v11 = 0;
    while ( 1 )
    {
      v18 = v50;
      if ( v50 == (__int64 *)&v50 )
        break;
      v62 = v50;
      v19 = v50;
      Entry = v50;
      if ( !v52 )
      {
        v64 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(v50 + 3, v70);
        v63 = v64;
        v65 = v70;
        v20 = TxfOpenByNameInTxfSubdir(
                (_DWORD)v8,
                a1,
                (unsigned int)v70,
                v64 >> 1,
                v44,
                v45,
                (__int64)&Handle,
                (__int64)&FileObject);
        v21 = v20;
        v56 = v20;
        if ( (*((_DWORD *)v8 + 99) & 0x800000) == 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2630212LL);
          v21 = -1072103419;
          v56 = -1072103419;
          v11 = 0;
          v9 = v48;
          LOBYTE(v20) = v49;
          v55 = v20;
          v18 = v62;
        }
        if ( v21 < 0 )
        {
          if ( v21 != -1073741766 && v21 != -1073741772 )
          {
            if ( v21 != -1072037841
              && v21 != -1072037845
              && v21 != -1073741202
              && v21 != -1073741435
              && v21 != -1073741496
              && v21 != -1073741632 )
            {
              v30 = (unsigned int)(v21 + 1073741697);
              if ( (unsigned int)v30 > 0x24 || (v31 = 0x1448000001LL, !_bittest64(&v31, v30)) )
              {
                if ( (unsigned int)(v21 + 1073741811) > 0x15 || (v32 = 2098243, !_bittest(&v32, v21 + 1073741811)) )
                {
                  if ( v21 != -2147483626 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v8, v56, 2630249LL);
                    NtfsRaiseStatusInternal((__int64)v8, v56, 0, 0, 2630249LL);
                  }
                }
              }
            }
            if ( v21 == -1073741801
              || (v33 = (unsigned int)(v21 + 1073741697), (unsigned int)v33 <= 0x22)
              && (v34 = 0x408000001LL, _bittest64(&v34, v33)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v21 == -1072037845
              || v21 == -1073741202
              || v21 == -1073741435
              || v21 == -1073741496
              || (v35 = (unsigned int)(v21 + 1073741667), (unsigned int)v35 <= 0x23)
              && (v36 = 0x800000041LL, _bittest64(&v36, v35))
              || (unsigned int)(v21 + 1073741811) <= 0x15 && (v37 = 2097219, _bittest(&v37, v21 + 1073741811))
              || v21 == -2147483626
              || v21 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v47 = 0;
            break;
          }
        }
        else
        {
          v22 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 168LL);
          v9 = 0;
          v48 = 0;
          v23 = *(_QWORD *)(v22 + 304);
          if ( v23 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v23 + 136), 1u);
            v24 = *(_QWORD *)(v22 + 304);
            for ( i = *(_QWORD *)(v24 + 32); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v9 = 1;
                v48 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v24 + 136));
          }
          if ( v9 )
          {
            --v54;
            v38 = *v50;
            if ( (__int64 **)v50[1] != &v50 || *(__int64 **)(v38 + 8) != v50 )
              __fastfail(3u);
            v50 = (__int64 *)*v50;
            *(_QWORD *)(v38 + 8) = &v50;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
            v39 = *(__int64 ***)(a1 + 112);
            if ( *v39 != (__int64 *)(a1 + 104) )
              __fastfail(3u);
            *v18 = a1 + 104;
            v18[1] = (__int64)v39;
            *v39 = v18;
            *(_QWORD *)(a1 + 112) = v18;
            ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
          }
          else
          {
            NtfsPurgeFileRecordCache((__int64)v8);
            *((_DWORD *)v8 + 1) |= 0x200u;
            IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
            *((_DWORD *)v8 + 1) &= ~0x200u;
          }
          NtfsPurgeFileRecordCache((__int64)v8);
          *((_DWORD *)v8 + 1) |= 0x200u;
          ZwClose(Handle);
          Handle = 0LL;
          *((_DWORD *)v8 + 1) &= ~0x200u;
        }
        v19 = Entry;
      }
      if ( !v9 )
      {
        v26 = *v50;
        if ( (__int64 **)v50[1] != &v50 || *(__int64 **)(v26 + 8) != v50 )
          __fastfail(3u);
        v50 = (__int64 *)*v50;
        *(_QWORD *)(v26 + 8) = &v50;
        v27 = (void *)v19[4];
        if ( v27 )
          TxfDereferenceTxfFcb(v27);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, Entry);
      }
    }
    v7 = v54;
  }
  if ( v50 != (__int64 *)&v50 )
  {
    if ( !v11 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v11 = 1;
    }
    v40 = (__int64 **)(a1 + 104);
    if ( *v40 != (__int64 *)v40 )
    {
      *v51 = *v40;
      (*v40)[1] = (__int64)v51;
      **(_QWORD **)(a1 + 112) = &v50;
      v51 = *(__int64 ***)(a1 + 112);
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v40 = (__int64 *)v40;
    }
    v41 = v50;
    if ( (__int64 **)v50[1] != &v50 )
      __fastfail(3u);
    *v40 = v50;
    *(_QWORD *)(a1 + 112) = &v50;
    v41[1] = (__int64)v40;
    v50 = (__int64 *)(a1 + 104);
    v42 = v51;
    if ( *(__int64 ***)(a1 + 112) != &v50 || *v51 != (__int64 *)&v50 )
      __fastfail(3u);
    *v51 = (__int64 *)v40;
    *(_QWORD *)(a1 + 112) = v42;
    v51 = &v50;
    v50 = (__int64 *)&v50;
  }
  if ( !(_BYTE)v55 && v7 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(a1);
  if ( v46 )
  {
    if ( !v11 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v11 = 1;
    }
    if ( !v8 || (*((_DWORD *)v8 + 99) & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) && (*(_DWORD *)(a1 + 136) & 0x2000) != 0 )
      KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
  }
  if ( v11 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( Handle )
  {
    NtfsPurgeFileRecordCache((__int64)v8);
    *((_DWORD *)v8 + 1) |= 0x200u;
    ZwClose(Handle);
    Handle = 0LL;
    *((_DWORD *)v8 + 1) &= ~0x200u;
  }
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) &= ~0x10000u;
    NtfsCleanupIrpContext((__int64)v8, 0LL);
  }
  return v47;
}
