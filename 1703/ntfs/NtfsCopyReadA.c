/*
 * XREFs of NtfsCopyReadA @ 0x1C00CD2E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsGetScbFileSizes @ 0x1C000B150 (NtfsGetScbFileSizes.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B220 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0018FF0 (NtfsGetIoAtEof.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsCopyReadA(
        __int64 a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r12
  char v10; // bl
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rcx
  char *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned __int8 v19; // al
  __int64 v20; // r8
  char v21; // al
  LONGLONG v22; // rax
  __int64 v23; // rax
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  char v28; // [rsp+40h] [rbp-258h]
  char v30[5]; // [rsp+43h] [rbp-255h] BYREF
  char *v31; // [rsp+48h] [rbp-250h] BYREF
  __int64 v32; // [rsp+50h] [rbp-248h]
  __int64 v33; // [rsp+58h] [rbp-240h]
  __int64 v34; // [rsp+60h] [rbp-238h]
  _QWORD v35[2]; // [rsp+68h] [rbp-230h] BYREF
  __int64 v36; // [rsp+78h] [rbp-220h]
  char v37; // [rsp+80h] [rbp-218h] BYREF

  v7 = a3;
  v33 = a6;
  v32 = a7;
  v10 = 1;
  v30[0] = 0;
  v28 = 0;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v7 )
    {
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = 0LL;
      return v10;
    }
    v31 = &v37;
    if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart >= v7 )
    {
      v11 = v7 + a2->QuadPart;
      v34 = *(_QWORD *)(a1 + 24);
      v12 = v34;
      KeEnterCriticalRegion();
      NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v31);
      v14 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 88LL);
      v15 = v31;
      *((_QWORD *)v31 + 8) = v14;
      if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
        *((_DWORD *)v15 + 3) |= 0x100000u;
      else
        *((_DWORD *)v15 + 3) &= ~0x100000u;
      if ( (*(_DWORD *)(*(_QWORD *)(v12 + 176) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(v12 + 184) & 8) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 3866786LL);
        v26 = v32;
        *(_DWORD *)v32 = -1073740646;
        *(_QWORD *)(v26 + 8) = 0LL;
        v15 = v31;
        goto LABEL_59;
      }
      if ( a4 )
        FsRtlIncrementCcFastReadWait();
      else
        FsRtlIncrementCcFastReadNoWait();
      if ( !*(_QWORD *)(v12 + 16)
        || (*(_WORD *)v12 == 1794 ? (v16 = v12) : (v16 = *(_QWORD *)(v12 + 168)),
            !ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 104), a4)) )
      {
        FsRtlIncrementCcFastReadResourceMiss();
LABEL_59:
        v10 = 0;
LABEL_34:
        NtfsCleanupIrpContext((__int64)v15, 0LL, v13);
        KeLeaveCriticalRegion();
        return v10;
      }
      v18 = *(_QWORD *)(v12 + 512);
      if ( v18 && (*(_DWORD *)(*(_QWORD *)(v18 + 64) + 4LL) & 1) != 0
        || *(_QWORD *)(a1 + 40) != *(_QWORD *)(v12 + 272) + 16LL )
      {
        v10 = 0;
LABEL_31:
        if ( *(_WORD *)v12 != 1794 )
          v12 = *(_QWORD *)(v12 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
        goto LABEL_34;
      }
      if ( v11 > *(_QWORD *)(v12 + 40) )
      {
        FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144, v17);
        v19 = 1;
        v28 = 1;
      }
      else
      {
        v19 = 0;
      }
      NtfsGetScbFileSizes(v12, v35, v19);
      if ( v11 > v36 )
      {
        while ( !v28 )
        {
          FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144, v20);
          v28 = 1;
          LOBYTE(v27) = 1;
          NtfsGetScbFileSizes(v12, v35, v27);
          if ( v11 <= v36 )
            goto LABEL_19;
        }
        NtfsGetIoAtEof((__int64)v15, v12, a2->QuadPart, v7, 1, v30);
      }
LABEL_19:
      if ( v28 )
        FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
      if ( *(_QWORD *)(a1 + 48)
        && (v21 = *(_BYTE *)(v12 + 5)) != 0
        && (v21 != 2 || NtfsFastIoCheckIfPossibleInternal((__int64)v15, (_FILE_OBJECT *)a1, a2, v7, a5, 1)) )
      {
        v22 = *(_QWORD *)(v12 + 32);
        if ( v11 > v22 )
        {
          if ( a2->QuadPart >= v22 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 3866937LL);
            v25 = v32;
            *(_DWORD *)v32 = -1073741807;
            *(_QWORD *)(v25 + 8) = 0LL;
            v10 = 1;
            v15 = v31;
            goto LABEL_29;
          }
          LODWORD(v7) = v22 - a2->LowPart;
        }
        IoSetTopLevelIrp((PIRP)4);
        v23 = v32;
        *(_DWORD *)v32 = 0;
        v10 = CcCopyReadEx(a1, a2, (unsigned int)v7, a4, v33, v23, 0LL);
        *(_DWORD *)(a1 + 80) |= 0x80000u;
        if ( v10 )
          *(_QWORD *)(a1 + 104) = a2->QuadPart + *(_QWORD *)(v32 + 8);
        IoSetTopLevelIrp(0LL);
      }
      else
      {
        FsRtlIncrementCcFastReadNotPossible();
        v10 = 0;
      }
LABEL_29:
      if ( v30[0] )
      {
        FsRtlReleaseEofLock(v12 + 104, v12 + 144);
        *((_QWORD *)v15 + 7) = 0LL;
      }
      goto LABEL_31;
    }
  }
  return 0;
}
