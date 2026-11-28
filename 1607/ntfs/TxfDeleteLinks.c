/*
 * XREFs of TxfDeleteLinks @ 0x1C0140648
 * Callers:
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfDelayedRmWorkItem @ 0x1C0140F8C (TxfDelayedRmWorkItem.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000D180 (NtfsInitializeTopLevelIrp.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000D530 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C00247B8 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0141E4C (TxfConvertTxfFileIdToMungedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C01CC29C (TxfDereferenceTxfFcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C01E2B58 (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned int a2, char a3, char a4)
{
  __int64 v5; // rsi
  unsigned int v6; // r13d
  char *v7; // rdi
  char v8; // r12
  ULONG_PTR v9; // rax
  char v10; // r15
  __int64 **v11; // rcx
  __int64 *v12; // rax
  __int64 **v13; // rax
  __int64 *v14; // rax
  __int64 v15; // r8
  __int64 **v16; // rdx
  __int64 **v17; // rdx
  unsigned __int32 v18; // r13d
  __int64 *v19; // r14
  _QWORD *v20; // rcx
  unsigned __int32 v21; // eax
  int v22; // edx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // ecx
  __int64 v31; // r13
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 i; // rcx
  __int64 v35; // rcx
  __int64 **v36; // rcx
  __int64 v37; // rax
  void *v38; // rcx
  __int64 **v39; // rdx
  __int64 *v40; // rcx
  __int64 **v41; // rax
  int v43; // [rsp+20h] [rbp-338h]
  int v44; // [rsp+28h] [rbp-330h]
  char v45; // [rsp+41h] [rbp-317h]
  char v46; // [rsp+42h] [rbp-316h]
  char v47; // [rsp+43h] [rbp-315h]
  char v48; // [rsp+44h] [rbp-314h]
  __int64 *v49; // [rsp+48h] [rbp-310h] BYREF
  __int64 **v50; // [rsp+50h] [rbp-308h]
  char v51; // [rsp+58h] [rbp-300h]
  char FileInformation[3]; // [rsp+59h] [rbp-2FFh] BYREF
  int v53; // [rsp+5Ch] [rbp-2FCh]
  unsigned __int32 v54; // [rsp+60h] [rbp-2F8h]
  unsigned __int32 v55; // [rsp+64h] [rbp-2F4h]
  HANDLE Handle; // [rsp+68h] [rbp-2F0h] BYREF
  char *v57; // [rsp+70h] [rbp-2E8h]
  PVOID Entry; // [rsp+78h] [rbp-2E0h]
  __int64 v59; // [rsp+80h] [rbp-2D8h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 *v61; // [rsp+90h] [rbp-2C8h]
  unsigned __int16 v62; // [rsp+98h] [rbp-2C0h]
  unsigned __int16 v63; // [rsp+9Ah] [rbp-2BEh]
  _BYTE *v64; // [rsp+A0h] [rbp-2B8h]
  char v65[40]; // [rsp+A8h] [rbp-2B0h] BYREF
  char v66[8]; // [rsp+D0h] [rbp-288h] BYREF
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
  v45 = 0;
  v46 = 0;
  v8 = 0;
  v47 = 0;
  LOBYTE(a1) = 1;
  v54 = a1;
  v48 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v7 = v66;
    v57 = v66;
    NtfsInitializeLocalIrpContext(0LL, (__int64)v66);
    NtfsSetIrpContextVcb((__int64)v66, *(_QWORD *)(v5 + 16));
    v9 = NtfsInitializeTopLevelIrp((__int64)v65, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)v66, v9);
    v67 |= 0x10001u;
    v68 |= 0x880008u;
  }
  v50 = &v49;
  v49 = (__int64 *)&v49;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
  v10 = 1;
  if ( a4 && (*(_DWORD *)(v5 + 136) & 0x2000) != 0
    || !*(_QWORD *)(v5 + 288) && !v51
    || (v11 = (__int64 **)(v5 + 104), *v11 == (__int64 *)v11) )
  {
    v46 = 1;
  }
  else
  {
    ++*(_WORD *)(v5 + 120);
    v45 = 1;
    if ( a2 )
    {
      while ( v6 < a2 && *v11 != (__int64 *)v11 )
      {
        v14 = *v11;
        v15 = **v11;
        v16 = (__int64 **)(*v11)[1];
        if ( *(__int64 **)(v15 + 8) != *v11 || *v16 != v14 )
          __fastfail(3u);
        *v16 = (__int64 *)v15;
        *(_QWORD *)(v15 + 8) = v16;
        v17 = v50;
        if ( *v50 != (__int64 *)&v49 )
          __fastfail(3u);
        *v14 = (__int64)&v49;
        v14[1] = (__int64)v17;
        *v17 = v14;
        v50 = (__int64 **)v14;
        v53 = ++v6;
      }
      v18 = (unsigned __int8)v54;
      if ( *v11 != (__int64 *)v11 )
        v18 = 0;
      v54 = v18;
      v48 = v18;
    }
    else
    {
      v12 = *v11;
      if ( (__int64 **)(*v11)[1] != v11 )
        __fastfail(3u);
      v49 = *v11;
      v50 = (__int64 **)(v5 + 104);
      v12[1] = (__int64)&v49;
      *v11 = (__int64 *)&v49;
      v13 = *(__int64 ***)(v5 + 112);
      if ( v50 != v11 || *v13 != (__int64 *)v11 )
        __fastfail(3u);
      *v13 = (__int64 *)&v49;
      v50 = v13;
      *(_QWORD *)(v5 + 112) = v5 + 104;
      *v11 = (__int64 *)v11;
      v46 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
    v10 = 0;
    while ( 1 )
    {
      v19 = v49;
      if ( v49 == (__int64 *)&v49 )
        break;
      v61 = v49;
      v20 = v49;
      Entry = v49;
      if ( !v51 )
      {
        v63 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(v49 + 3, v69);
        v62 = v63;
        v64 = v69;
        v21 = TxfOpenByNameInTxfSubdir(
                (_DWORD)v7,
                v5,
                (unsigned int)v69,
                v63 >> 1,
                v43,
                v44,
                (__int64)&Handle,
                (__int64)&FileObject);
        v22 = v21;
        v55 = v21;
        if ( (*((_DWORD *)v7 + 99) & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 2630222LL);
          v22 = -1072103419;
          v55 = -1072103419;
          v10 = 0;
          v8 = v47;
          LOBYTE(v21) = v48;
          v54 = v21;
          v19 = v61;
        }
        if ( v22 >= 0 )
        {
          v31 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 168LL);
          v8 = 0;
          v47 = 0;
          v32 = *(_QWORD *)(v31 + 296);
          if ( v32 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v32 + 136), 1u);
            v33 = *(_QWORD *)(v31 + 296);
            for ( i = *(_QWORD *)(v33 + 32); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v8 = 1;
                v47 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v33 + 136));
          }
          if ( v8 )
          {
            --v53;
            v35 = *v49;
            if ( (__int64 **)v49[1] != &v49 || *(__int64 **)(v35 + 8) != v49 )
              __fastfail(3u);
            v49 = (__int64 *)*v49;
            *(_QWORD *)(v35 + 8) = &v49;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
            v36 = *(__int64 ***)(v5 + 112);
            if ( *v36 != (__int64 *)(v5 + 104) )
              __fastfail(3u);
            *v19 = v5 + 104;
            v19[1] = (__int64)v36;
            *v36 = v19;
            *(_QWORD *)(v5 + 112) = v19;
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
        else if ( v22 != -1073741766 && v22 != -1073741772 )
        {
          if ( v22 != -1072037841
            && v22 != -1072037845
            && v22 != -1073741202
            && v22 != -1073741435
            && v22 != -1073741496
            && v22 != -1073741632 )
          {
            v23 = (unsigned int)(v22 + 1073741697);
            if ( (unsigned int)v23 > 0x24 || (v24 = 0x1448000001LL, !_bittest64(&v24, v23)) )
            {
              if ( (unsigned int)(v22 + 1073741811) > 0x15 || (v25 = 2098243, !_bittest(&v25, v22 + 1073741811)) )
              {
                if ( v22 != -2147483626 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v7, v55, 2630259LL);
                  NtfsRaiseStatusInternal((__int64)v7, v55, 0, 0, 2630259LL);
                }
              }
            }
          }
          if ( v22 == -1073741801
            || (v26 = (unsigned int)(v22 + 1073741697), (unsigned int)v26 <= 0x22)
            && (v27 = 0x408000001LL, _bittest64(&v27, v26)) )
          {
            ++*((_DWORD *)TxfData + 3);
          }
          if ( v22 == -1072037845
            || v22 == -1073741202
            || v22 == -1073741435
            || v22 == -1073741496
            || (v28 = (unsigned int)(v22 + 1073741667), (unsigned int)v28 <= 0x23)
            && (v29 = 0x800000041LL, _bittest64(&v29, v28))
            || (unsigned int)(v22 + 1073741811) <= 0x15 && (v30 = 2097219, _bittest(&v30, v22 + 1073741811))
            || v22 == -2147483626
            || v22 == -1072037841 )
          {
            ++*((_DWORD *)TxfData + 4);
          }
          v46 = 0;
          break;
        }
        v20 = Entry;
      }
      if ( !v8 )
      {
        v37 = *v49;
        if ( (__int64 **)v49[1] != &v49 || *(__int64 **)(v37 + 8) != v49 )
          __fastfail(3u);
        v49 = (__int64 *)*v49;
        *(_QWORD *)(v37 + 8) = &v49;
        v38 = (void *)v20[4];
        if ( v38 )
          TxfDereferenceTxfFcb(v38);
        ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, Entry);
      }
    }
    v6 = v53;
  }
  if ( v49 != (__int64 *)&v49 )
  {
    if ( !v10 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 24) + 208LL));
      v10 = 1;
    }
    v39 = (__int64 **)(v5 + 104);
    if ( *v39 != (__int64 *)v39 )
    {
      *v50 = *v39;
      (*v39)[1] = (__int64)v50;
      **(_QWORD **)(v5 + 112) = &v49;
      v50 = *(__int64 ***)(v5 + 112);
      *(_QWORD *)(v5 + 112) = v5 + 104;
      *v39 = (__int64 *)v39;
    }
    v40 = v49;
    if ( (__int64 **)v49[1] != &v49 )
      __fastfail(3u);
    *v39 = v49;
    *(_QWORD *)(v5 + 112) = &v49;
    v40[1] = (__int64)v39;
    v49 = (__int64 *)(v5 + 104);
    v41 = v50;
    if ( *(__int64 ***)(v5 + 112) != &v49 || *v50 != (__int64 *)&v49 )
      __fastfail(3u);
    *v50 = (__int64 *)v39;
    *(_QWORD *)(v5 + 112) = v41;
    v50 = &v49;
    v49 = (__int64 *)&v49;
  }
  if ( !(_BYTE)v54 && v6 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(v5);
  if ( v45 )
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
  return v46;
}
