/*
 * XREFs of NtfsCopyReadA @ 0x1C00D1FA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C000B0E0 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B210 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C000B6B0 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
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
  __int64 v8; // r14
  char v11; // bl
  LARGE_INTEGER v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rcx
  char *v17; // r14
  BOOLEAN v18; // si
  __int64 v19; // r15
  bool v20; // zf
  char v21; // r13
  __int64 v22; // rax
  __int64 v23; // r15
  char v24; // al
  LARGE_INTEGER *v25; // r13
  LONGLONG v26; // rax
  _DWORD *v27; // rsi
  unsigned int v28; // ebx
  _DWORD *v29; // rsi
  char v31[2]; // [rsp+42h] [rbp-276h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-274h]
  char *v33; // [rsp+48h] [rbp-270h] BYREF
  LARGE_INTEGER *v34; // [rsp+50h] [rbp-268h]
  _DWORD *v35; // [rsp+58h] [rbp-260h]
  __int64 v36; // [rsp+60h] [rbp-258h]
  __int64 v37; // [rsp+68h] [rbp-250h]
  __int64 v38; // [rsp+70h] [rbp-248h]
  __int64 v39; // [rsp+78h] [rbp-240h]
  _QWORD v40[2]; // [rsp+80h] [rbp-238h] BYREF
  __int64 v41; // [rsp+90h] [rbp-228h]
  char v42; // [rsp+A0h] [rbp-218h] BYREF

  v8 = a3;
  v32 = a3;
  v34 = a2;
  v36 = a1;
  v38 = a6;
  v35 = (_DWORD *)a7;
  v11 = 1;
  v31[0] = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  if ( !(_DWORD)v8 )
  {
    *(_DWORD *)a7 = 0;
    *(_QWORD *)(a7 + 8) = 0LL;
    return v11;
  }
  v33 = &v42;
  v13 = *a2;
  v37 = v8;
  if ( 0x7FFFFFFFFFFFFFFFLL - v13.QuadPart < v8 )
    return 0;
  v14 = v8 + v13.QuadPart;
  v15 = *(_QWORD *)(a1 + 24);
  v39 = v15;
  KeEnterCriticalRegion();
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v33);
  v16 = *(_QWORD *)(*(_QWORD *)(v15 + 168) + 88LL);
  v17 = v33;
  *((_QWORD *)v33 + 8) = v16;
  if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
    *((_DWORD *)v17 + 3) |= 0x100000u;
  else
    *((_DWORD *)v17 + 3) &= ~0x100000u;
  if ( (*(_DWORD *)(*(_QWORD *)(v15 + 176) + 24LL) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(v15 + 168) + 4LL) & 0x100) == 0
    && (*(_DWORD *)(v15 + 496) & 0x20) == 0
    && ((*(_WORD *)(v15 + 444) & 0xC0FF) != 0 || (*(_DWORD *)(v15 + 184) & 8) != 0)
    && *(_DWORD *)(v15 + 240) == 128
    && !*(_DWORD *)(v15 + 432) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 3866792LL);
    *(_DWORD *)a7 = -1073740646;
    *(_QWORD *)(a7 + 8) = 0LL;
    v17 = v33;
    goto LABEL_71;
  }
  if ( a4 )
    FsRtlIncrementCcFastReadWait();
  else
    FsRtlIncrementCcFastReadNoWait();
  if ( !*(_QWORD *)(v15 + 16) )
    goto LABEL_70;
  v18 = 0;
  v19 = v15;
  if ( *(_WORD *)v15 != 1794 )
    v19 = *(_QWORD *)(v15 + 168);
  do
  {
    if ( (*(_DWORD *)(v19 + 16) & 0x200) == 0
      || (*((_DWORD *)v17 + 3) & 0x40000000) != 0
      || (*(_DWORD *)(*((_QWORD *)v17 + 13) + 12LL) & 0x40000000) != 0
      || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v19 + 88) + 2232LL)) )
    {
      v20 = v18 == 0;
      if ( v18 )
        goto LABEL_36;
      goto LABEL_34;
    }
    if ( v18 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v19 + 104));
      v18 = 0;
    }
    if ( !a4 )
      break;
    KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v19 + 88) + 9376LL), Executive, 0, 0, 0LL);
LABEL_34:
    v18 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 104), a4);
  }
  while ( v18 );
  v20 = v18 == 0;
LABEL_36:
  v21 = 0;
  if ( v20 )
  {
LABEL_70:
    FsRtlIncrementCcFastReadResourceMiss();
LABEL_71:
    v11 = 0;
    goto LABEL_72;
  }
  v22 = *(_QWORD *)(v15 + 512);
  if ( v22 && (*(_DWORD *)(*(_QWORD *)(v22 + 64) + 4LL) & 1) != 0
    || (v23 = v36, *(_QWORD *)(v36 + 40) != *(_QWORD *)(v15 + 272) + 16LL) )
  {
    v11 = 0;
    goto LABEL_67;
  }
  if ( v14 > *(_QWORD *)(v15 + 40) )
  {
    FsRtlAcquireHeaderMutex(v15 + 104, v15 + 144);
    v21 = 1;
  }
  NtfsGetScbFileSizes(v15, v40, v21);
  if ( v14 > v41 )
  {
    while ( !v21 )
    {
      FsRtlAcquireHeaderMutex(v15 + 104, v15 + 144);
      v21 = 1;
      NtfsGetScbFileSizes(v15, v40, 1);
      if ( v14 <= v41 )
        goto LABEL_48;
    }
    NtfsGetIoAtEof((__int64)v17, v15, v34->QuadPart, v37, 1, v31);
  }
LABEL_48:
  if ( v21 )
    FsRtlReleaseHeaderMutex(v15 + 104, v15 + 144);
  if ( *(_QWORD *)(v23 + 48) )
  {
    v24 = *(_BYTE *)(v15 + 5);
    if ( v24 )
    {
      v25 = v34;
      if ( v24 != 2 || NtfsFastIoCheckIfPossibleInternal((__int64)v17, (_FILE_OBJECT *)v23, v34, v32, a5, 1) )
      {
        v26 = *(_QWORD *)(v15 + 32);
        if ( v14 <= v26 )
        {
          v28 = v32;
        }
        else
        {
          if ( v25->QuadPart >= v26 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3866943LL);
            v27 = v35;
            *v35 = -1073741807;
            *((_QWORD *)v27 + 1) = 0LL;
            v11 = 1;
            v17 = v33;
            goto LABEL_65;
          }
          v28 = v26 - v25->LowPart;
        }
        IoSetTopLevelIrp((PIRP)4);
        v29 = v35;
        *v35 = 0;
        v11 = CcCopyReadEx(v23, v25, v28, a4, v38, v29, 0LL);
        *(_DWORD *)(v23 + 80) |= 0x80000u;
        if ( v11 )
          *(_QWORD *)(v23 + 104) = v25->QuadPart + *((_QWORD *)v29 + 1);
        IoSetTopLevelIrp(0LL);
        goto LABEL_65;
      }
    }
  }
  FsRtlIncrementCcFastReadNotPossible();
  v11 = 0;
LABEL_65:
  if ( v31[0] )
  {
    FsRtlReleaseEofLock(v15 + 104, v15 + 144);
    *((_QWORD *)v17 + 7) = 0LL;
  }
LABEL_67:
  if ( *(_WORD *)v15 != 1794 )
    v15 = *(_QWORD *)(v15 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v15 + 104));
LABEL_72:
  NtfsCleanupIrpContext((__int64)v17, 0LL);
  KeLeaveCriticalRegion();
  return v11;
}
