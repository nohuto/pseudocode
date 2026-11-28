/*
 * XREFs of TxfDeleteLinks @ 0x1C013700C
 * Callers:
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfDelayedRmWorkItem @ 0x1C0136D74 (TxfDelayedRmWorkItem.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AA70 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000ADB0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B114 (NtfsInitializeLocalIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C002694C (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0138454 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0158790 (TxfOpenByNameInTxfSubdir.c)
 */

char __fastcall TxfDeleteLinks(__int64 a1, unsigned __int32 a2, char a3, char a4)
{
  unsigned __int32 v5; // eax
  unsigned int v7; // r13d
  __int16 *v8; // rdi
  char v9; // r12
  ULONG_PTR v10; // rax
  __int64 v11; // r8
  char v12; // r15
  __int64 **v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // r8
  __int64 **v16; // rdx
  __int64 **v17; // rdx
  unsigned __int32 v18; // r13d
  __int64 *v19; // r14
  _QWORD *v20; // rcx
  unsigned __int32 v21; // eax
  int v22; // edx
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 i; // rcx
  __int64 v27; // rax
  void *v28; // rcx
  __int64 *v29; // rcx
  __int64 **v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  int v33; // ecx
  unsigned __int64 v34; // rax
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  __int64 v37; // rcx
  int v38; // ecx
  __int64 v39; // rcx
  __int64 **v40; // rcx
  __int64 **v41; // rdx
  __int64 *v42; // rcx
  __int64 **v43; // rax
  int v45; // [rsp+20h] [rbp-338h]
  int v46; // [rsp+28h] [rbp-330h]
  char v47; // [rsp+41h] [rbp-317h]
  char v48; // [rsp+42h] [rbp-316h]
  char v49; // [rsp+43h] [rbp-315h]
  char v50; // [rsp+44h] [rbp-314h]
  __int64 *v51; // [rsp+48h] [rbp-310h] BYREF
  __int64 **v52; // [rsp+50h] [rbp-308h]
  char v53; // [rsp+58h] [rbp-300h]
  char FileInformation[3]; // [rsp+59h] [rbp-2FFh] BYREF
  int v55; // [rsp+5Ch] [rbp-2FCh]
  unsigned __int32 v56; // [rsp+60h] [rbp-2F8h]
  unsigned __int32 v57; // [rsp+64h] [rbp-2F4h]
  HANDLE Handle; // [rsp+68h] [rbp-2F0h] BYREF
  __int16 *v59; // [rsp+70h] [rbp-2E8h]
  PVOID Entry; // [rsp+78h] [rbp-2E0h]
  __int64 v61; // [rsp+80h] [rbp-2D8h]
  PFILE_OBJECT FileObject; // [rsp+88h] [rbp-2D0h] BYREF
  __int64 *v63; // [rsp+90h] [rbp-2C8h]
  unsigned __int16 v64; // [rsp+98h] [rbp-2C0h]
  unsigned __int16 v65; // [rsp+9Ah] [rbp-2BEh]
  _BYTE *v66; // [rsp+A0h] [rbp-2B8h]
  char v67[40]; // [rsp+A8h] [rbp-2B0h] BYREF
  __int16 v68; // [rsp+D0h] [rbp-288h] BYREF
  int v69; // [rsp+D8h] [rbp-280h]
  int v70; // [rsp+25Ch] [rbp-FCh]
  _BYTE v71[32]; // [rsp+300h] [rbp-58h] BYREF

  v53 = a3;
  v5 = a2;
  v61 = a1;
  Handle = 0LL;
  v7 = 0;
  v55 = 0;
  v8 = 0LL;
  v59 = 0LL;
  v47 = 0;
  v48 = 0;
  v9 = 0;
  v49 = 0;
  LOBYTE(v5) = 1;
  v56 = v5;
  v50 = 1;
  if ( !a3 )
  {
    FileInformation[0] = 1;
    v8 = &v68;
    v59 = &v68;
    NtfsInitializeLocalIrpContext(0LL, &v68);
    NtfsSetIrpContextVcb((__int64)&v68, *(_QWORD *)(a1 + 16));
    v10 = NtfsInitializeTopLevelIrp((__int64)v67, 1, 1);
    NtfsUpdateIrpContextWithTopLevel((__int64)&v68, v10);
    v69 |= 0x10001u;
    v70 |= 0x880008u;
  }
  v52 = &v51;
  v51 = (__int64 *)&v51;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v12 = 1;
  if ( a4 && (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || !*(_QWORD *)(a1 + 288) && !v53
    || (v13 = (__int64 **)(a1 + 104), *v13 == (__int64 *)v13) )
  {
    v48 = 1;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v47 = 1;
    if ( a2 )
    {
      while ( v7 < a2 && *v13 != (__int64 *)v13 )
      {
        v14 = *v13;
        v15 = **v13;
        v16 = (__int64 **)(*v13)[1];
        if ( *(__int64 **)(v15 + 8) != *v13 || *v16 != v14 )
          __fastfail(3u);
        *v16 = (__int64 *)v15;
        *(_QWORD *)(v15 + 8) = v16;
        v17 = v52;
        if ( *v52 != (__int64 *)&v51 )
          __fastfail(3u);
        *v14 = (__int64)&v51;
        v14[1] = (__int64)v17;
        *v17 = v14;
        v52 = (__int64 **)v14;
        v55 = ++v7;
      }
      v18 = (unsigned __int8)v56;
      if ( *v13 != (__int64 *)v13 )
        v18 = 0;
      v56 = v18;
      v50 = v18;
    }
    else
    {
      v29 = *v13;
      if ( (__int64 **)(*v13)[1] != v13 )
        __fastfail(3u);
      v51 = *v13;
      v52 = (__int64 **)(a1 + 104);
      v29[1] = (__int64)&v51;
      *v13 = (__int64 *)&v51;
      v30 = *(__int64 ***)(a1 + 112);
      if ( v52 != v13 || *v30 != (__int64 *)v13 )
        __fastfail(3u);
      *v30 = (__int64 *)&v51;
      v52 = v30;
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v13 = (__int64 *)v13;
      v48 = 1;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v12 = 0;
    while ( 1 )
    {
      v19 = v51;
      if ( v51 == (__int64 *)&v51 )
        break;
      v63 = v51;
      v20 = v51;
      Entry = v51;
      if ( !v53 )
      {
        v65 = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(v51 + 3, v71);
        v64 = v65;
        v66 = v71;
        v21 = TxfOpenByNameInTxfSubdir(
                (_DWORD)v8,
                a1,
                (unsigned int)v71,
                v65 >> 1,
                v45,
                v46,
                (__int64)&Handle,
                (__int64)&FileObject);
        v22 = v21;
        v57 = v21;
        if ( (*((_DWORD *)v8 + 99) & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 2630212LL);
          v22 = -1072103419;
          v57 = -1072103419;
          v12 = 0;
          v9 = v49;
          LOBYTE(v21) = v50;
          v56 = v21;
          v19 = v63;
        }
        if ( v22 < 0 )
        {
          if ( v22 != -1073741766 && v22 != -1073741772 )
          {
            v11 = 3222929455LL;
            if ( v22 != -1072037841
              && v22 != -1072037845
              && v22 != -1073741202
              && v22 != -1073741435
              && v22 != -1073741496
              && v22 != -1073741632 )
            {
              v31 = (unsigned int)(v22 + 1073741697);
              if ( (unsigned int)v31 > 0x24 || (v32 = 0x1448000001LL, !_bittest64(&v32, v31)) )
              {
                if ( (unsigned int)(v22 + 1073741811) > 0x15 || (v33 = 2098243, !_bittest(&v33, v22 + 1073741811)) )
                {
                  if ( v22 != -2147483626 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal((__int64)v8, v57, 2630249LL);
                    NtfsRaiseStatusInternal((__int64)v8, v57, 0, 0, 2630249LL);
                  }
                }
              }
            }
            if ( v22 == -1073741801
              || (v34 = (unsigned int)(v22 + 1073741697), (unsigned int)v34 <= 0x22)
              && (v35 = 0x408000001LL, _bittest64(&v35, v34)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            if ( v22 == -1072037845
              || v22 == -1073741202
              || v22 == -1073741435
              || v22 == -1073741496
              || (v36 = (unsigned int)(v22 + 1073741667), (unsigned int)v36 <= 0x23)
              && (v37 = 0x800000041LL, _bittest64(&v37, v36))
              || (unsigned int)(v22 + 1073741811) <= 0x15 && (v38 = 2097219, _bittest(&v38, v22 + 1073741811))
              || v22 == -2147483626
              || v22 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            v48 = 0;
            break;
          }
        }
        else
        {
          v23 = *(_QWORD *)(*((_QWORD *)FileObject + 3) + 168LL);
          v9 = 0;
          v49 = 0;
          v24 = *(_QWORD *)(v23 + 304);
          if ( v24 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v24 + 136), 1u);
            v25 = *(_QWORD *)(v23 + 304);
            for ( i = *(_QWORD *)(v25 + 32); i; i = *(_QWORD *)(i + 72) )
            {
              if ( *(_DWORD *)(i + 32) || *(_QWORD *)(i + 112) )
              {
                v9 = 1;
                v49 = 1;
                break;
              }
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v25 + 136));
          }
          if ( v9 )
          {
            --v55;
            v39 = *v51;
            if ( (__int64 **)v51[1] != &v51 || *(__int64 **)(v39 + 8) != v51 )
              __fastfail(3u);
            v51 = (__int64 *)*v51;
            *(_QWORD *)(v39 + 8) = &v51;
            ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
            v40 = *(__int64 ***)(a1 + 112);
            if ( *v40 != (__int64 *)(a1 + 104) )
              __fastfail(3u);
            *v19 = a1 + 104;
            v19[1] = (__int64)v40;
            *v40 = v19;
            *(_QWORD *)(a1 + 112) = v19;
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
        v20 = Entry;
      }
      if ( !v9 )
      {
        v27 = *v51;
        if ( (__int64 **)v51[1] != &v51 || *(__int64 **)(v27 + 8) != v51 )
          __fastfail(3u);
        v51 = (__int64 *)*v51;
        *(_QWORD *)(v27 + 8) = &v51;
        v28 = (void *)v20[4];
        if ( v28 )
          TxfDereferenceTxfFcb(v28);
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, Entry);
      }
    }
    v7 = v55;
  }
  if ( v51 != (__int64 *)&v51 )
  {
    if ( !v12 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v12 = 1;
    }
    v41 = (__int64 **)(a1 + 104);
    if ( *v41 != (__int64 *)v41 )
    {
      *v52 = *v41;
      (*v41)[1] = (__int64)v52;
      **(_QWORD **)(a1 + 112) = &v51;
      v52 = *(__int64 ***)(a1 + 112);
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *v41 = (__int64 *)v41;
    }
    v42 = v51;
    if ( (__int64 **)v51[1] != &v51 )
      __fastfail(3u);
    *v41 = v51;
    *(_QWORD *)(a1 + 112) = &v51;
    v42[1] = (__int64)v41;
    v51 = (__int64 *)(a1 + 104);
    v43 = v52;
    if ( *(__int64 ***)(a1 + 112) != &v51 || *v52 != (__int64 *)&v51 )
      __fastfail(3u);
    *v52 = (__int64 *)v41;
    *(_QWORD *)(a1 + 112) = v43;
    v52 = &v51;
    v51 = (__int64 *)&v51;
  }
  if ( !(_BYTE)v56 && v7 >= a2 >> 1 )
    TxfQueueDelayedRmWorkItem(a1);
  if ( v47 )
  {
    if ( !v12 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v12 = 1;
    }
    if ( !v8 || (*((_DWORD *)v8 + 99) & 0x800000) != 0 )
      --*(_WORD *)(a1 + 120);
    if ( !*(_WORD *)(a1 + 120) && (*(_DWORD *)(a1 + 136) & 0x2000) != 0 )
      KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
  }
  if ( v12 )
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
    NtfsCleanupIrpContext((__int64)v8, 0LL, v11);
  }
  return v48;
}
