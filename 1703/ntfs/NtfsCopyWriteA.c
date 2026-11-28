/*
 * XREFs of NtfsCopyWriteA @ 0x1C01030D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsGetScbFileSizes @ 0x1C000B150 (NtfsGetScbFileSizes.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B220 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0018FF0 (NtfsGetIoAtEof.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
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
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  char *v17; // rdx
  LARGE_INTEGER v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rdx
  BOOLEAN v22; // cl
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  unsigned __int8 v26; // r12
  __int64 v27; // rdi
  char v28; // cl
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // ecx
  BOOLEAN v34; // al
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r13
  int v39; // edx
  signed __int64 v40; // rcx
  signed __int64 v41; // r12
  signed __int64 v42; // rdx
  signed __int64 v43; // r12
  __int64 v44; // r15
  int v45; // edx
  signed __int64 v46; // rcx
  signed __int64 v47; // r12
  BOOLEAN v48; // [rsp+30h] [rbp-278h]
  char v49; // [rsp+31h] [rbp-277h] BYREF
  BOOLEAN v50; // [rsp+32h] [rbp-276h]
  LARGE_INTEGER v51; // [rsp+38h] [rbp-270h] BYREF
  char *v52; // [rsp+40h] [rbp-268h] BYREF
  __int64 v53; // [rsp+48h] [rbp-260h]
  ULONG v54; // [rsp+50h] [rbp-258h]
  __int64 v55; // [rsp+58h] [rbp-250h]
  __int64 v56; // [rsp+60h] [rbp-248h]
  __int64 v57; // [rsp+68h] [rbp-240h]
  _QWORD *v58; // [rsp+70h] [rbp-238h]
  _QWORD v59[3]; // [rsp+78h] [rbp-230h] BYREF
  char v60; // [rsp+90h] [rbp-218h] BYREF

  v50 = a4;
  v8 = Length;
  v58 = FileObject;
  v54 = Length;
  v56 = a6;
  v49 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    v11 = FileObject[3];
    v57 = v11;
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
    if ( (*(_DWORD *)(v11 + 184) & 0x10) != 0 )
    {
      v13 = *(_QWORD *)(v11 + 168);
      v14 = *(_QWORD *)(v13 + 304);
      if ( (!v14 || !*(_QWORD *)(v14 + 24)) && (*(_DWORD *)(v13 + 4) & 0x20020100) == 0x20000000 )
        return 0;
    }
    if ( FileObject[5] != *(_QWORD *)(v11 + 272) + 16LL )
      return 0;
    *(_DWORD *)a7 = 0;
    *(_QWORD *)(a7 + 8) = v8;
    if ( !(_DWORD)v8 )
      return 1;
    v52 = &v60;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v52);
    v16 = *(_QWORD *)(*(_QWORD *)(v11 + 168) + 88LL);
    v17 = v52;
    *((_QWORD *)v52 + 8) = v16;
    if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
      *((_DWORD *)v17 + 3) |= 0x100000u;
    else
      *((_DWORD *)v52 + 3) &= ~0x100000u;
    v18 = *FileOffset;
    v19 = FileOffset->QuadPart + v8;
    v55 = v19;
    v51 = v18;
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 24LL) & 0x40000) != 0 && (*(_BYTE *)(v11 + 184) & 8) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 3867247LL);
      *(_DWORD *)a7 = -1073740646;
      *(_QWORD *)(a7 + 8) = 0LL;
      v48 = 0;
      goto LABEL_63;
    }
    v20 = 0LL;
    if ( *(_BYTE *)(v11 + 444) )
    {
      if ( *(_WORD *)v11 == 1794 )
      {
        v20 = v11;
      }
      else if ( *(_QWORD *)(v11 + 16) )
      {
        v20 = *(_QWORD *)(v11 + 168);
      }
      v34 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 104), v50);
    }
    else
    {
      if ( *(_WORD *)v11 == 1794 )
      {
        v20 = v11;
      }
      else if ( *(_QWORD *)(v11 + 16) )
      {
        v20 = *(_QWORD *)(v11 + 168);
      }
      v22 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 104), v50);
      if ( !v22 || !*(_BYTE *)(v11 + 444) )
      {
LABEL_22:
        v48 = v22;
        if ( !v22 )
        {
LABEL_63:
          NtfsCleanupIrpContext((__int64)v52, 0LL, v15);
          KeLeaveCriticalRegion();
          return v48;
        }
        if ( (*(_DWORD *)(v11 + 184) & 0x10) != 0 )
        {
          v23 = *(_QWORD *)(v11 + 168);
          v24 = *(_QWORD *)(v23 + 304);
          if ( !v24 || !*(_QWORD *)(v24 + 24) )
          {
            v25 = *(_DWORD *)(v23 + 4);
            if ( (v25 & 0x20100) == 0
              && ((v25 & 0x20000000) != 0
               || (v25 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v23, v21)) )
            {
              v27 = v53;
              goto LABEL_70;
            }
          }
        }
        if ( FileOffset->QuadPart >= 0 && v19 <= *(_QWORD *)(v11 + 40) )
        {
          v26 = 0;
          goto LABEL_31;
        }
        do
        {
          FsRtlAcquireHeaderMutex(v11 + 104, v11 + 144, v15);
          v26 = 1;
LABEL_31:
          NtfsGetScbFileSizes(v11, v59, v26);
          if ( v19 <= v59[2] && FileOffset->QuadPart >= 0 )
            goto LABEL_75;
        }
        while ( !v26 );
        NtfsGetIoAtEof((__int64)v52, v11, FileOffset->QuadPart, v8, 1, &v49);
        if ( !v49 )
        {
LABEL_75:
          v27 = v53;
          goto LABEL_39;
        }
        if ( FileOffset->QuadPart < 0 )
          v51 = *(LARGE_INTEGER *)(v11 + 32);
        v19 = v8 + v51.QuadPart;
        v55 = v8 + v51.QuadPart;
        v27 = *(_QWORD *)(v11 + 32);
        v53 = v27;
        if ( v8 + v51.QuadPart > v27 && ((*(_DWORD *)(v11 + 184) & 8) != 0 || v19 > *(_QWORD *)(v11 + 24)) )
        {
          v19 = 0x7FFFFFFFFFFFFFFFLL;
          v55 = 0x7FFFFFFFFFFFFFFFLL;
        }
LABEL_39:
        if ( v26 )
          FsRtlReleaseHeaderMutex(v11 + 104, v11 + 144);
        if ( !FileObject[6]
          || (v28 = *(_BYTE *)(v11 + 5)) == 0
          || v19 > *(_QWORD *)(v11 + 24)
          || v51.QuadPart > *(_QWORD *)(v11 + 40)
          || v28 == 2 && !NtfsFastIoCheckIfPossibleInternal((__int64)v52, (_FILE_OBJECT *)FileObject, &v51, v8, a5, 0)
          || (IoSetTopLevelIrp((PIRP)4),
              v48 = CcCopyWriteEx(FileObject, &v51, (unsigned int)v8, v50, v56, 0LL),
              IoSetTopLevelIrp(0LL),
              !v48) )
        {
LABEL_70:
          v48 = 0;
          if ( !v49 )
            goto LABEL_60;
          FsRtlAcquireHeaderMutex(v11 + 104, v11 + 144, v15);
          v35 = *(_DWORD *)(v11 + 184);
          if ( (v35 & 0x20000) == 0 || *(_QWORD *)(v11 + 32) >= v27 )
            goto LABEL_72;
          v44 = *(_QWORD *)(v11 + 448);
          if ( v27 < v44 )
            v44 = v27;
          if ( v44 <= *(_QWORD *)(v11 + 40) )
            goto LABEL_72;
          if ( (v35 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3867530LL);
          v45 = *(_DWORD *)(v11 + 184);
          if ( (v45 & 0x20000) != 0 )
          {
            v46 = *(_QWORD *)(v11 + 448);
            if ( v46 < v44 )
            {
              if ( (v45 & 0x200) == 0 || !NtfsStatusDebugFlags )
                goto LABEL_184;
              goto LABEL_183;
            }
            if ( *(_QWORD *)(v11 + 40) > v44 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(v11 + 272) + 16LL) )
              {
                if ( v44 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v47 = (v44 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v47 < v46 )
                  {
                    if ( (v45 & 0x200) != 0 && v46 != v47 && NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867530LL);
                    *(_QWORD *)(v11 + 448) = v47;
                  }
                  goto LABEL_185;
                }
                if ( (v45 & 0x200) == 0 || v46 == 0x7FFFFFFFFFFFFFFFLL || !NtfsStatusDebugFlags )
                  goto LABEL_184;
              }
              else if ( (v45 & 0x200) == 0 || v46 == v44 || !NtfsStatusDebugFlags )
              {
                goto LABEL_184;
              }
LABEL_183:
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867530LL);
LABEL_184:
              *(_QWORD *)(v11 + 448) = v44;
            }
          }
LABEL_185:
          *(_QWORD *)(v11 + 40) = v44;
LABEL_72:
          *(_QWORD *)(v11 + 32) = v27;
          goto LABEL_59;
        }
        *((_DWORD *)FileObject + 20) |= 0x1000u;
        FileObject[13] = v51.QuadPart + (unsigned int)v8;
        if ( !v49 )
        {
LABEL_60:
          if ( *(_WORD *)v11 != 1794 )
            v11 = *(_QWORD *)(v11 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v11 + 104));
          goto LABEL_63;
        }
        FsRtlAcquireHeaderMutex(v11 + 104, v11 + 144, v15);
        *((_DWORD *)FileObject + 20) |= 0x2000u;
        v29 = *(_QWORD *)(v11 + 32);
        if ( v19 <= v29 )
        {
LABEL_52:
          v31 = *(_DWORD *)(v11 + 184);
          if ( (v31 & 0x20000) != 0 && v19 <= *(_QWORD *)(v11 + 40) )
            goto LABEL_58;
          if ( (v31 & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3867506LL);
          v32 = *(_DWORD *)(v11 + 184);
          if ( (v32 & 0x20000) == 0 )
          {
LABEL_57:
            *(_QWORD *)(v11 + 40) = v19;
LABEL_58:
            *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v11 + 32);
LABEL_59:
            FsRtlReleaseHeaderMutex(v11 + 104, v11 + 144);
            goto LABEL_60;
          }
          v42 = *(_QWORD *)(v11 + 448);
          if ( v42 >= v19 )
          {
            if ( *(_QWORD *)(v11 + 40) <= v19 )
              goto LABEL_57;
            if ( *(_QWORD *)(*(_QWORD *)(v11 + 272) + 16LL) )
            {
              if ( v19 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v43 = (v19 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v43 < v42 )
                {
                  if ( (v32 & 0x200) != 0 && v42 != v43 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867506LL);
                  *(_QWORD *)(v11 + 448) = v43;
                }
                goto LABEL_57;
              }
              if ( (v32 & 0x200) == 0 || v42 == 0x7FFFFFFFFFFFFFFFLL || !NtfsStatusDebugFlags )
                goto LABEL_154;
            }
            else if ( (v32 & 0x200) == 0 || v42 == v19 || !NtfsStatusDebugFlags )
            {
              goto LABEL_154;
            }
          }
          else if ( (v32 & 0x200) == 0 || !NtfsStatusDebugFlags )
          {
            goto LABEL_154;
          }
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867506LL);
LABEL_154:
          *(_QWORD *)(v11 + 448) = v19;
          goto LABEL_57;
        }
        v30 = *(_DWORD *)(v11 + 184);
        if ( (v30 & 0x20000) == 0 || v29 >= v19 )
          goto LABEL_51;
        v38 = *(_QWORD *)(v11 + 448);
        if ( v19 < v38 )
          v38 = v19;
        if ( v38 <= *(_QWORD *)(v11 + 40) )
        {
LABEL_51:
          *(_QWORD *)(v11 + 32) = v19;
          goto LABEL_52;
        }
        if ( (v30 & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 3867487LL);
        v39 = *(_DWORD *)(v11 + 184);
        if ( (v39 & 0x20000) != 0 )
        {
          v40 = *(_QWORD *)(v11 + 448);
          if ( v40 < v38 )
          {
            if ( (v39 & 0x200) == 0 || !NtfsStatusDebugFlags )
              goto LABEL_128;
            goto LABEL_127;
          }
          if ( *(_QWORD *)(v11 + 40) > v38 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v11 + 272) + 16LL) )
            {
              if ( v38 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v41 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v41 < v40 )
                {
                  if ( (v39 & 0x200) != 0 && v40 != v41 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867487LL);
                  *(_QWORD *)(v11 + 448) = v41;
                }
                goto LABEL_129;
              }
              if ( (v39 & 0x200) == 0 || v40 == 0x7FFFFFFFFFFFFFFFLL || !NtfsStatusDebugFlags )
                goto LABEL_128;
            }
            else if ( (v39 & 0x200) == 0 || v40 == v38 || !NtfsStatusDebugFlags )
            {
              goto LABEL_128;
            }
LABEL_127:
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 3867487LL);
LABEL_128:
            *(_QWORD *)(v11 + 448) = v38;
          }
        }
LABEL_129:
        *(_QWORD *)(v11 + 40) = v38;
        goto LABEL_51;
      }
      v36 = v11;
      if ( *(_WORD *)v11 != 1794 )
        v36 = *(_QWORD *)(v11 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v36 + 104));
      v34 = NtfsAcquirePagingResourceExclusive(v37, v11, v50);
    }
    v22 = v34;
    goto LABEL_22;
  }
  return 0;
}
