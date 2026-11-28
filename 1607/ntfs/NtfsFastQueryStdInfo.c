/*
 * XREFs of NtfsFastQueryStdInfo @ 0x1C00FF3F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001C0F8 (NtfsUnlockFsRtlHeader.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillStandardInfo @ 0x1C00FF660 (NtfsFillStandardInfo.c)
 */

__int64 __fastcall NtfsFastQueryStdInfo(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char v5; // r12
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rsi
  int v10; // edi
  char *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  unsigned __int8 v15; // r15
  struct _ERESOURCE *v16; // rcx
  char v18; // [rsp+30h] [rbp-258h]
  char *v20; // [rsp+38h] [rbp-250h] BYREF
  __int64 v21; // [rsp+40h] [rbp-248h]
  __int64 v22; // [rsp+48h] [rbp-240h]
  __int64 v23; // [rsp+50h] [rbp-238h]
  __int64 v24; // [rsp+58h] [rbp-230h]
  __int64 v25; // [rsp+60h] [rbp-228h]
  char v26; // [rsp+70h] [rbp-218h] BYREF

  v22 = a4;
  v23 = a3;
  v24 = a1;
  v20 = &v26;
  v5 = 0;
  v18 = 0;
  NtfsInitializeIrpContext(0LL, a2, 1, (void **)&v20);
  v6 = *(_QWORD *)(a1 + 24);
  v25 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(_QWORD *)(v6 + 168);
    v21 = v9;
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v8 = 0LL;
    v10 = 1;
    v9 = v21;
    v7 = v22;
  }
  KeEnterCriticalRegion();
  if ( v10 == 2 || v10 == 3 || v10 == 5 )
  {
    v11 = v20;
    *((_QWORD *)v20 + 8) = v7;
    if ( v7 && (*(_DWORD *)(v7 + 24) & 0x20000) != 0 )
      *((_DWORD *)v11 + 3) |= 0x100000u;
    else
      *((_DWORD *)v11 + 3) &= ~0x100000u;
    if ( *(_QWORD *)(v6 + 16) )
    {
      if ( *(_WORD *)v6 == 1794 )
        v12 = v6;
      else
        v12 = *(_QWORD *)(v6 + 168);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 104), 1u);
      FsRtlAcquireEofLock(v6 + 104, v6 + 144);
      *((_QWORD *)v11 + 7) = v6;
      v18 = 1;
    }
    if ( *(_WORD *)v9 == 1794 )
      v13 = v9;
    else
      v13 = *(_QWORD *)(v9 + 168);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 64LL), a2) )
    {
      v5 = 1;
      if ( (*(_DWORD *)(v9 + 4) & 1) == 0
        && (*(_DWORD *)(v6 + 496) & 0x1010000) == 0
        && !*(_QWORD *)(*(_QWORD *)(v6 + 168) + 296LL)
        && (*(_DWORD *)(v6 + 184) & 0x20) != 0
        && (unsigned __int8)NtfsFillStandardInfo(0, v8) )
      {
        v14 = (_DWORD *)v22;
        *(_QWORD *)(v22 + 8) = 24LL;
        *v14 = 0;
        v15 = 1;
        goto LABEL_28;
      }
    }
  }
  else
  {
    v11 = v20;
  }
  v15 = 0;
LABEL_28:
  if ( v5 )
  {
    if ( *(_WORD *)v9 == 1794 )
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v16);
  }
  if ( v18 )
  {
    FsRtlReleaseEofLock(v6 + 104, v6 + 144);
    if ( v11 )
      *((_QWORD *)v11 + 7) = 0LL;
    if ( *(_WORD *)v6 != 1794 )
      v6 = *(_QWORD *)(v6 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v6 + 104));
  }
  NtfsCleanupIrpContext((__int64)v11, 0LL);
  KeLeaveCriticalRegion();
  return v15;
}
