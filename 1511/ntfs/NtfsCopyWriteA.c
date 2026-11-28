/*
 * XREFs of NtfsCopyWriteA @ 0x1C0096970
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0001D48 (NtfsGetIoAtEof.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000E750 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsCopyWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r15
  __int64 v11; // rdi
  __int64 v12; // rax
  BOOLEAN v13; // si
  __int64 v15; // rcx
  char *v16; // rdx
  LARGE_INTEGER v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  LARGE_INTEGER v23; // rax
  char v24; // cl
  __int64 v25; // rcx
  BOOLEAN v26; // al
  __int64 v27; // rcx
  BOOLEAN v28; // [rsp+30h] [rbp-278h]
  char v29; // [rsp+31h] [rbp-277h] BYREF
  BOOLEAN v30; // [rsp+32h] [rbp-276h]
  char *v31; // [rsp+38h] [rbp-270h] BYREF
  LARGE_INTEGER v32; // [rsp+40h] [rbp-268h] BYREF
  __int64 v33; // [rsp+48h] [rbp-260h]
  ULONG v34; // [rsp+50h] [rbp-258h]
  __int64 v35; // [rsp+58h] [rbp-250h]
  _QWORD *v36; // [rsp+60h] [rbp-248h]
  __int64 v37; // [rsp+68h] [rbp-240h]
  __int64 v38; // [rsp+70h] [rbp-238h]
  char v39; // [rsp+90h] [rbp-218h] BYREF

  v30 = a4;
  v8 = Length;
  v36 = FileObject;
  v34 = Length;
  v35 = a6;
  v29 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    v11 = FileObject[3];
    v38 = v11;
    if ( (FileObject[10] & 0x10) != 0 )
      return 0;
    if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v8, a4, 0) )
      return 0;
    if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v8) )
      return 0;
    if ( !*(_QWORD *)(v11 + 16) )
      return 0;
    v12 = *(_QWORD *)(v11 + 512);
    if ( v12 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
        return 0;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) & 0x30000000) == 0x20000000
      || FileObject[5] != *(_QWORD *)(v11 + 272) + 16LL )
    {
      return 0;
    }
    *(_DWORD *)a7 = 0;
    *(_QWORD *)(a7 + 8) = v8;
    if ( !(_DWORD)v8 )
      return 1;
    v31 = &v39;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v31);
    v15 = *(_QWORD *)(*(_QWORD *)(v11 + 168) + 88LL);
    v16 = v31;
    *((_QWORD *)v31 + 8) = v15;
    if ( v15 && (*(_DWORD *)(v15 + 24) & 0x20000) != 0 )
      *((_DWORD *)v16 + 3) |= 0x100000u;
    else
      *((_DWORD *)v31 + 3) &= ~0x100000u;
    v17 = *FileOffset;
    v18 = FileOffset->QuadPart + v8;
    v33 = v18;
    v32 = v17;
    v19 = 0LL;
    if ( *(_BYTE *)(v11 + 444) )
    {
      if ( *(_WORD *)v11 == 1794 )
      {
        v19 = v11;
      }
      else if ( *(_QWORD *)(v11 + 16) )
      {
        v19 = *(_QWORD *)(v11 + 168);
      }
      v26 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 104), a4);
    }
    else
    {
      if ( *(_WORD *)v11 == 1794 )
      {
        v19 = v11;
      }
      else if ( *(_QWORD *)(v11 + 16) )
      {
        v19 = *(_QWORD *)(v11 + 168);
      }
      v13 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 104), a4);
      if ( !v13 || !*(_BYTE *)(v11 + 444) )
      {
LABEL_21:
        if ( !v13 )
        {
LABEL_50:
          NtfsCleanupIrpContext((__int64)v31, 0LL);
          KeLeaveCriticalRegion();
          return v13;
        }
        v21 = *(_QWORD *)(v11 + 168);
        v22 = *(_DWORD *)(v21 + 4);
        if ( (v22 & 0x20000000) != 0 || (v22 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v21) )
          goto LABEL_56;
        FsRtlAcquireHeaderMutex(v11 + 104);
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
        if ( FileOffset->QuadPart < 0 || v18 > *(_QWORD *)(v11 + 40) )
        {
          NtfsGetIoAtEof((__int64)v31, v11, FileOffset->QuadPart, v8, 1, &v29);
          if ( v29 )
          {
            if ( FileOffset->QuadPart < 0 )
            {
              v23 = *(LARGE_INTEGER *)(v11 + 32);
              v32 = v23;
            }
            else
            {
              v23 = v32;
            }
            v18 = v8 + v23.QuadPart;
            v33 = v8 + v23.QuadPart;
            v37 = *(_QWORD *)(v11 + 32);
            if ( v8 + v23.QuadPart > v37 && ((*(_DWORD *)(v11 + 184) & 8) != 0 || v18 > *(_QWORD *)(v11 + 24)) )
            {
              v18 = 0x7FFFFFFFFFFFFFFFLL;
              v33 = 0x7FFFFFFFFFFFFFFFLL;
            }
          }
        }
        if ( (_InterlockedIncrement((volatile signed __int32 *)(v11 + 144)),
              FsRtlReleaseHeaderMutex(v11 + 104),
              FileObject[6])
          && (v24 = *(_BYTE *)(v11 + 5)) != 0
          && v18 <= *(_QWORD *)(v11 + 24)
          && v32.QuadPart <= *(_QWORD *)(v11 + 40)
          && (v24 != 2 || NtfsFastIoCheckIfPossibleInternal((__int64)v31, (_FILE_OBJECT *)FileObject, &v32, v8, a5, 0))
          && (IoSetTopLevelIrp((PIRP)4),
              v13 = CcCopyWriteEx(FileObject, &v32, (unsigned int)v8, v30, v35, 0LL),
              v28 = v13,
              IoSetTopLevelIrp(0LL),
              v13) )
        {
          *((_DWORD *)FileObject + 20) |= 0x1000u;
          FileObject[13] = v32.QuadPart + (unsigned int)v8;
          if ( !v29 )
          {
LABEL_47:
            if ( *(_WORD *)v11 != 1794 )
              v11 = *(_QWORD *)(v11 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v11 + 104));
            goto LABEL_50;
          }
          FsRtlAcquireHeaderMutex(v11 + 104);
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
          *((_DWORD *)FileObject + 20) |= 0x2000u;
          if ( v18 > *(_QWORD *)(v11 + 32) )
            *(_QWORD *)(v11 + 32) = v18;
          if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 3867381);
          *(_QWORD *)(v11 + 40) = v18;
          *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v11 + 32);
          v25 = v11 + 104;
        }
        else
        {
LABEL_56:
          v13 = 0;
          v28 = 0;
          if ( !v29 )
            goto LABEL_47;
          FsRtlAcquireHeaderMutex(v11 + 104);
          _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
          *(_QWORD *)(v11 + 32) = v37;
          v25 = v11 + 104;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
        FsRtlReleaseHeaderMutex(v25);
        v13 = v28;
        goto LABEL_47;
      }
      NtfsReleasePagingResourcePriv(v20, v11);
      v26 = NtfsAcquirePagingResourceExclusive(v27, v11, v30);
    }
    v13 = v26;
    goto LABEL_21;
  }
  return 0;
}
