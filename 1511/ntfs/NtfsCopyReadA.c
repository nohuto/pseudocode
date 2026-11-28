/*
 * XREFs of NtfsCopyReadA @ 0x1C00CBD10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0001D48 (NtfsGetIoAtEof.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000E750 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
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
  __int64 v7; // r15
  char v10; // bl
  LONGLONG v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rcx
  char *v14; // r14
  __int64 v15; // rcx
  __int64 v16; // rax
  char v17; // al
  LONGLONG v18; // rax
  __int64 v19; // rax
  __int64 v21; // rcx
  _BYTE v23[6]; // [rsp+42h] [rbp-246h] BYREF
  char *v24; // [rsp+48h] [rbp-240h] BYREF
  __int64 v25; // [rsp+50h] [rbp-238h]
  __int64 v26; // [rsp+58h] [rbp-230h]
  __int64 v27; // [rsp+60h] [rbp-228h]
  char v28; // [rsp+70h] [rbp-218h] BYREF

  v7 = a3;
  v26 = a6;
  v25 = a7;
  v10 = 1;
  v23[0] = 0;
  if ( !IoGetTopLevelIrp() )
  {
    if ( !(_DWORD)v7 )
    {
      *(_DWORD *)a7 = 0;
      *(_QWORD *)(a7 + 8) = 0LL;
      return v10;
    }
    v24 = &v28;
    if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart >= v7 )
    {
      v11 = a2->QuadPart + v7;
      v27 = *(_QWORD *)(a1 + 24);
      v12 = v27;
      KeEnterCriticalRegion();
      NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v24);
      v13 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 88LL);
      v14 = v24;
      *((_QWORD *)v24 + 8) = v13;
      if ( v13 && (*(_DWORD *)(v13 + 24) & 0x20000) != 0 )
        *((_DWORD *)v14 + 3) |= 0x100000u;
      else
        *((_DWORD *)v14 + 3) &= ~0x100000u;
      if ( a4 )
        FsRtlIncrementCcFastReadWait();
      else
        FsRtlIncrementCcFastReadNoWait();
      if ( !*(_QWORD *)(v12 + 16)
        || (*(_WORD *)v12 == 1794 ? (v15 = v12) : (v15 = *(_QWORD *)(v12 + 168)),
            !ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 104), a4)) )
      {
        FsRtlIncrementCcFastReadResourceMiss();
        v10 = 0;
LABEL_30:
        NtfsCleanupIrpContext((__int64)v14, 0LL);
        KeLeaveCriticalRegion();
        return v10;
      }
      v16 = *(_QWORD *)(v12 + 512);
      if ( v16 && (*(_DWORD *)(*(_QWORD *)(v16 + 64) + 4LL) & 1) != 0
        || *(_QWORD *)(a1 + 40) != *(_QWORD *)(v12 + 272) + 16LL )
      {
        v10 = 0;
LABEL_27:
        if ( *(_WORD *)v12 != 1794 )
          v12 = *(_QWORD *)(v12 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
        goto LABEL_30;
      }
      FsRtlAcquireHeaderMutex(v12 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
      if ( v11 > *(_QWORD *)(v12 + 40) )
        NtfsGetIoAtEof((__int64)v24, v12, a2->QuadPart, v7, 1, v23);
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
      FsRtlReleaseHeaderMutex(v12 + 104);
      if ( *(_QWORD *)(a1 + 48) && (v17 = *(_BYTE *)(v12 + 5)) != 0 )
      {
        v14 = v24;
        if ( v17 != 2 || NtfsFastIoCheckIfPossibleInternal((__int64)v24, (_FILE_OBJECT *)a1, a2, v7, a5, 1) )
        {
          v18 = *(_QWORD *)(v12 + 32);
          if ( v11 > v18 )
          {
            if ( a2->QuadPart >= v18 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 3866883);
              v21 = v25;
              *(_DWORD *)v25 = -1073741807;
              *(_QWORD *)(v21 + 8) = 0LL;
              v10 = 1;
              v14 = v24;
              goto LABEL_25;
            }
            LODWORD(v7) = v18 - a2->LowPart;
          }
          IoSetTopLevelIrp((PIRP)4);
          v19 = v25;
          *(_DWORD *)v25 = 0;
          v10 = CcCopyReadEx(a1, a2, (unsigned int)v7, a4, v26, v19, 0LL);
          *(_DWORD *)(a1 + 80) |= 0x80000u;
          if ( v10 )
            *(_QWORD *)(a1 + 104) = a2->QuadPart + *(_QWORD *)(v25 + 8);
          IoSetTopLevelIrp(0LL);
LABEL_25:
          if ( v23[0] )
          {
            FsRtlReleaseEofLock(v12 + 104);
            *((_QWORD *)v14 + 7) = 0LL;
          }
          goto LABEL_27;
        }
        FsRtlIncrementCcFastReadNotPossible();
      }
      else
      {
        FsRtlIncrementCcFastReadNotPossible();
        v14 = v24;
      }
      v10 = 0;
      goto LABEL_25;
    }
  }
  return 0;
}
