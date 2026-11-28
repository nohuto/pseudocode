/*
 * XREFs of NtfsCopyReadA @ 0x1C00C8570
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C000C8C8 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000CBA0 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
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
  __int64 v8; // r12
  char v11; // bl
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  char *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // r14d
  char i; // al
  char v20; // al
  LONGLONG v21; // rax
  _DWORD *v22; // r15
  signed __int32 v24[8]; // [rsp+0h] [rbp-288h] BYREF
  char v25; // [rsp+40h] [rbp-248h]
  char v26; // [rsp+41h] [rbp-247h]
  char v27; // [rsp+42h] [rbp-246h] BYREF
  BOOLEAN v28; // [rsp+43h] [rbp-245h]
  char *v29; // [rsp+48h] [rbp-240h] BYREF
  _DWORD *v30; // [rsp+50h] [rbp-238h]
  __int64 v31; // [rsp+58h] [rbp-230h]
  __int64 v32; // [rsp+60h] [rbp-228h]
  char v33; // [rsp+70h] [rbp-218h] BYREF

  v28 = a4;
  v8 = a3;
  v31 = a6;
  v30 = (_DWORD *)a7;
  v11 = 1;
  v26 = 1;
  v27 = 0;
  v25 = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  if ( !(_DWORD)v8 )
  {
    *(_DWORD *)a7 = 0;
    *(_QWORD *)(a7 + 8) = 0LL;
    return v11;
  }
  v29 = &v33;
  if ( 0x7FFFFFFFFFFFFFFFLL - a2->QuadPart < v8 )
    return 0;
  v12 = v8 + a2->QuadPart;
  v32 = *(_QWORD *)(a1 + 24);
  v13 = v32;
  KeEnterCriticalRegion();
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v29);
  v14 = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 88LL);
  v15 = v29;
  *((_QWORD *)v29 + 8) = v14;
  if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
    *((_DWORD *)v15 + 3) |= 0x100000u;
  else
    *((_DWORD *)v29 + 3) &= ~0x100000u;
  if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 24LL) & 0x40000) != 0 && (*(_DWORD *)(v13 + 184) & 8) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000049A, 3866787LL);
    *(_DWORD *)a7 = -1073740646;
    *(_QWORD *)(a7 + 8) = 0LL;
    goto LABEL_60;
  }
  if ( a4 )
    FsRtlIncrementCcFastReadWait();
  else
    FsRtlIncrementCcFastReadNoWait();
  if ( !*(_QWORD *)(v13 + 16)
    || (*(_WORD *)v13 == 1794 ? (v16 = v13) : (v16 = *(_QWORD *)(v13 + 168)),
        !ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 104), a4)) )
  {
    FsRtlIncrementCcFastReadResourceMiss();
LABEL_60:
    v11 = 0;
    goto LABEL_35;
  }
  v17 = *(_QWORD *)(v13 + 512);
  if ( v17 && (*(_DWORD *)(*(_QWORD *)(v17 + 64) + 4LL) & 1) != 0
    || *(_QWORD *)(a1 + 40) != *(_QWORD *)(v13 + 272) + 16LL )
  {
    v11 = 0;
    goto LABEL_32;
  }
  v18 = *(_DWORD *)(v13 + 144);
  _InterlockedOr(v24, 0);
  for ( i = 0; ; i = v25 )
  {
    while ( 1 )
    {
      if ( (v18 & 1) != 0 )
      {
        FsRtlAcquireHeaderMutex(v13 + 104, v13 + 144);
        v25 = 1;
        i = 1;
      }
      if ( v12 <= *(_QWORD *)(v13 + 40) )
        break;
      if ( i )
      {
        NtfsGetIoAtEof((__int64)v29, v13, a2->QuadPart, v8, 1, &v27);
        break;
      }
      v18 = 1;
    }
    if ( v25 )
      break;
    _InterlockedOr(v24, 0);
    if ( v18 == *(_DWORD *)(v13 + 144) )
      goto LABEL_22;
    v18 = 1;
  }
  FsRtlReleaseHeaderMutex(v13 + 104, v13 + 144);
LABEL_22:
  if ( *(_QWORD *)(a1 + 48)
    && (v20 = *(_BYTE *)(v13 + 5)) != 0
    && (v20 != 2 || NtfsFastIoCheckIfPossibleInternal((int)v29, (_FILE_OBJECT *)a1, a2, v8, a5, 1)) )
  {
    v21 = *(_QWORD *)(v13 + 32);
    if ( v12 <= v21 )
      goto LABEL_27;
    if ( a2->QuadPart >= v21 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 3866963LL);
      *(_DWORD *)a7 = -1073741807;
      *(_QWORD *)(a7 + 8) = 0LL;
      v11 = v26;
    }
    else
    {
      LODWORD(v8) = v21 - a2->LowPart;
LABEL_27:
      IoSetTopLevelIrp((PIRP)4);
      v22 = v30;
      *v30 = 0;
      v11 = CcCopyReadEx(a1, a2, (unsigned int)v8, v28, v31, v22, 0LL);
      v26 = v11;
      *(_DWORD *)(a1 + 80) |= 0x80000u;
      if ( v11 )
        *(_QWORD *)(a1 + 104) = a2->QuadPart + *((_QWORD *)v22 + 1);
      IoSetTopLevelIrp(0LL);
    }
  }
  else
  {
    FsRtlIncrementCcFastReadNotPossible();
    v11 = 0;
  }
  if ( v27 )
  {
    FsRtlReleaseEofLock(v13 + 104, v13 + 144);
    *((_QWORD *)v29 + 7) = 0LL;
  }
LABEL_32:
  if ( *(_WORD *)v13 != 1794 )
    v13 = *(_QWORD *)(v13 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v13 + 104));
LABEL_35:
  NtfsCleanupIrpContext((__int64)v29, 0LL);
  KeLeaveCriticalRegion();
  return v11;
}
