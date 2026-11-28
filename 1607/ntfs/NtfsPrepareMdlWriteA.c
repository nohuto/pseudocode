/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1C0116CD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetTopLevelContextEx @ 0x1C000581C (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsGetIoAtEof @ 0x1C000C8C8 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000CBA0 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C003CA58 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsPrepareMdlWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *MdlChain,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r14
  ULONG_PTR TopLevelContext; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  LARGE_INTEGER v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  int v22; // ecx
  signed __int64 v23; // rdx
  bool v24; // zf
  signed __int64 v25; // r14
  __int64 v26; // rax
  int v27; // ecx
  __int64 v28; // r14
  int v29; // edx
  signed __int64 v30; // rcx
  bool v31; // zf
  signed __int64 v32; // r12
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r14
  int v36; // ecx
  LONGLONG v37; // rbx
  int v38; // edx
  signed __int64 v39; // rcx
  bool v40; // zf
  signed __int64 v41; // r14
  char v42; // [rsp+30h] [rbp-278h]
  char v43; // [rsp+31h] [rbp-277h] BYREF
  bool v44; // [rsp+32h] [rbp-276h] BYREF
  char v45; // [rsp+33h] [rbp-275h]
  LARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-270h] BYREF
  char *v47; // [rsp+40h] [rbp-268h] BYREF
  ULONG v48; // [rsp+48h] [rbp-260h]
  ULONG v49; // [rsp+50h] [rbp-258h]
  __int64 v50; // [rsp+58h] [rbp-250h]
  LONGLONG v51; // [rsp+60h] [rbp-248h]
  PMDL *v52; // [rsp+68h] [rbp-240h]
  __int64 v53; // [rsp+70h] [rbp-238h]
  _QWORD *v54; // [rsp+78h] [rbp-230h]
  PIO_STATUS_BLOCK v55; // [rsp+80h] [rbp-228h]
  char v56; // [rsp+90h] [rbp-218h] BYREF

  v48 = a4;
  v6 = Length;
  v54 = FileObject;
  v49 = Length;
  v52 = MdlChain;
  v55 = IoStatus;
  v42 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v44);
  if ( TopLevelContext && (!v44 || (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) == 0) )
    return 0;
  v11 = FileObject[3];
  v53 = v11;
  if ( TopLevelContext && v44 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
  {
    CcPrepareMdlWrite((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
    return 1;
  }
  if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v6, 1u, 0) )
    return 0;
  if ( (FileObject[10] & 0x10) != 0 )
    return 0;
  if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v6) )
    return 0;
  if ( !*(_QWORD *)(v11 + 16) )
    return 0;
  v12 = *(_QWORD *)(v11 + 512);
  if ( v12 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v12 + 64) + 4LL) & 1) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(v11 + 184) & 0x10) != 0 )
  {
    v13 = *(_QWORD *)(v11 + 168);
    v14 = *(_QWORD *)(v13 + 296);
    if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( FileObject[5] != *(_QWORD *)(v11 + 272) + 16LL )
    return 0;
  v43 = 0;
  IoStatus->Status = 0;
  if ( (_DWORD)v6 )
  {
    v47 = &v56;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v47);
    NtfsSetIrpContextVcb((__int64)v47, *(_QWORD *)(*(_QWORD *)(v11 + 168) + 88LL));
    v15 = *FileOffset;
    v16 = FileOffset->QuadPart + v6;
    v50 = v16;
    FileOffseta = v15;
    v45 = NtfsCheckCompressAndAcquirePagingResource(v17, v11, 1u);
    if ( (*(_DWORD *)(v11 + 184) & 0x10) == 0
      || (v18 = *(_QWORD *)(v11 + 168), (v19 = *(_QWORD *)(v18 + 296)) != 0) && *(_QWORD *)(v19 + 24)
      || (v20 = *(_DWORD *)(v18 + 4), (v20 & 0x20100) != 0)
      || (v20 & 0x20000000) == 0 && ((v20 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v18)) )
    {
      FsRtlAcquireHeaderMutex(v11 + 104, v11 + 144);
      if ( FileOffset->QuadPart < 0 || v16 > *(_QWORD *)(v11 + 40) )
      {
        NtfsGetIoAtEof((__int64)v47, v11, FileOffset->QuadPart, v6, 1, &v43);
        if ( v43 )
        {
          if ( FileOffset->QuadPart < 0 )
            FileOffseta = *(LARGE_INTEGER *)(v11 + 32);
          v16 = FileOffseta.QuadPart + v6;
          v50 = FileOffseta.QuadPart + v6;
          v51 = *(_QWORD *)(v11 + 32);
          if ( FileOffseta.QuadPart + v6 > v51 )
          {
            if ( v16 > *(_QWORD *)(v11 + 24) )
              v16 = 0x7FFFFFFFFFFFFFFFLL;
            v50 = v16;
          }
        }
      }
      FsRtlReleaseHeaderMutex(v11 + 104, v11 + 144);
      if ( FileObject[6] )
      {
        LOBYTE(v18) = *(_BYTE *)(v11 + 5);
        if ( (_BYTE)v18 )
        {
          if ( v16 <= *(_QWORD *)(v11 + 24)
            && FileOffseta.QuadPart <= *(_QWORD *)(v11 + 40)
            && ((_BYTE)v18 != 2
             || NtfsFastIoCheckIfPossibleInternal((int)v47, (_FILE_OBJECT *)FileObject, &FileOffseta, v6, v48, 0)) )
          {
            IoSetTopLevelIrp((PIRP)4);
            CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, v6, v52, IoStatus);
            v42 = 1;
            IoSetTopLevelIrp(0LL);
            *((_DWORD *)FileObject + 20) |= 0x1000u;
            IoStatus->Information = (unsigned int)v6;
            if ( v43 )
            {
              FsRtlAcquireHeaderMutex(v11 + 104, v11 + 144);
              *((_DWORD *)FileObject + 20) |= 0x2000u;
              v21 = *(_DWORD *)(v11 + 184);
              if ( (v21 & 0x20000) != 0 && v16 <= *(_QWORD *)(v11 + 40) )
              {
LABEL_68:
                v26 = *(_QWORD *)(v11 + 32);
                if ( v16 <= v26 )
                {
LABEL_97:
                  *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v11 + 32);
                  v33 = v11 + 144;
                  v34 = v11 + 104;
LABEL_128:
                  FsRtlReleaseHeaderMutex(v34, v33);
                  goto LABEL_129;
                }
                v27 = *(_DWORD *)(v11 + 184);
                if ( (v27 & 0x20000) == 0 || v26 >= v16 )
                  goto LABEL_96;
                v28 = *(_QWORD *)(v11 + 448);
                if ( v16 < v28 )
                  v28 = v16;
                if ( v28 <= *(_QWORD *)(v11 + 40) )
                {
LABEL_96:
                  *(_QWORD *)(v11 + 32) = v16;
                  goto LABEL_97;
                }
                if ( (v27 & 0x200) != 0 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3868262LL);
                v29 = *(_DWORD *)(v11 + 184);
                if ( (v29 & 0x20000) != 0 )
                {
                  v30 = *(_QWORD *)(v11 + 448);
                  if ( v30 < v28 )
                  {
                    v31 = (*(_DWORD *)(v11 + 184) & 0x200) == 0;
                    goto LABEL_91;
                  }
                  if ( *(_QWORD *)(v11 + 40) > v28 )
                  {
                    if ( *(_QWORD *)(*(_QWORD *)(v11 + 272) + 16LL) && v28 != 0x7FFFFFFFFFFFFFFFLL )
                    {
                      v32 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                      if ( v32 < v30 )
                      {
                        if ( (v29 & 0x200) != 0 && v30 != v32 && NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868262LL);
                        *(_QWORD *)(v11 + 448) = v32;
                      }
                      goto LABEL_95;
                    }
                    if ( (v29 & 0x200) == 0 )
                      goto LABEL_94;
                    v31 = v30 == v28;
LABEL_91:
                    if ( !v31 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868262LL);
LABEL_94:
                    *(_QWORD *)(v11 + 448) = v28;
                  }
                }
LABEL_95:
                *(_QWORD *)(v11 + 40) = v28;
                goto LABEL_96;
              }
              if ( (v21 & 0x200) != 0 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3868257LL);
              v22 = *(_DWORD *)(v11 + 184);
              if ( (v22 & 0x20000) != 0 )
              {
                v23 = *(_QWORD *)(v11 + 448);
                if ( v23 < v16 )
                {
                  v24 = (*(_DWORD *)(v11 + 184) & 0x200) == 0;
                  goto LABEL_63;
                }
                if ( *(_QWORD *)(v11 + 40) > v16 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(v11 + 272) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v25 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v25 < v23 )
                    {
                      if ( (v22 & 0x200) != 0 && v23 != v25 && NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868257LL);
                      *(_QWORD *)(v11 + 448) = v25;
                    }
                    goto LABEL_67;
                  }
                  if ( (v22 & 0x200) == 0 )
                    goto LABEL_66;
                  v24 = v23 == v16;
LABEL_63:
                  if ( !v24 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868257LL);
LABEL_66:
                  *(_QWORD *)(v11 + 448) = v16;
                }
              }
LABEL_67:
              *(_QWORD *)(v11 + 40) = v16;
              goto LABEL_68;
            }
LABEL_129:
            if ( v45 )
              NtfsReleasePagingResourcePriv(v18, v11);
            NtfsCleanupIrpContext((__int64)v47, 0LL);
            KeLeaveCriticalRegion();
            return v42;
          }
        }
      }
    }
    v42 = 0;
    if ( !v43 )
      goto LABEL_129;
    v35 = v11 + 104;
    FsRtlAcquireHeaderMutex(v11 + 104, v11 + 144);
    v36 = *(_DWORD *)(v11 + 184);
    if ( (v36 & 0x20000) == 0 || *(_QWORD *)(v11 + 32) >= v51 )
      goto LABEL_127;
    v37 = *(_QWORD *)(v11 + 448);
    if ( v51 < v37 )
      v37 = v51;
    if ( v37 <= *(_QWORD *)(v11 + 40) )
    {
LABEL_127:
      *(_QWORD *)(v11 + 32) = v51;
      v33 = v11 + 144;
      v34 = v35;
      goto LABEL_128;
    }
    if ( (v36 & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3868289LL);
    v38 = *(_DWORD *)(v11 + 184);
    if ( (v38 & 0x20000) != 0 )
    {
      v39 = *(_QWORD *)(v11 + 448);
      if ( v39 < v37 )
      {
        v40 = (*(_DWORD *)(v11 + 184) & 0x200) == 0;
        goto LABEL_121;
      }
      if ( *(_QWORD *)(v11 + 40) > v37 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v11 + 272) + 16LL) && v37 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v41 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v41 < v39 )
          {
            if ( (v38 & 0x200) != 0 && v39 != v41 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868289LL);
            *(_QWORD *)(v11 + 448) = v41;
          }
          v35 = v11 + 104;
          goto LABEL_126;
        }
        if ( (v38 & 0x200) == 0 )
          goto LABEL_124;
        v40 = v39 == v37;
LABEL_121:
        if ( !v40 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3868289LL);
LABEL_124:
        *(_QWORD *)(v11 + 448) = v37;
      }
    }
LABEL_126:
    *(_QWORD *)(v11 + 40) = v37;
    goto LABEL_127;
  }
  return v42;
}
