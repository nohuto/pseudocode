/*
 * XREFs of NtfsFastQueryNetworkOpenInfo @ 0x1C01062E0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsFillNetworkOpenInfo @ 0x1C0019410 (NtfsFillNetworkOpenInfo.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsFastQueryNetworkOpenInfo(__int64 a1, char a2, _QWORD *a3, __int64 a4)
{
  char v5; // r12
  __int64 v6; // rdi
  __int64 v7; // r14
  __int64 v8; // r15
  __int64 v9; // rbx
  unsigned int v10; // esi
  __int64 v11; // r8
  char *v12; // rcx
  __int64 v13; // rcx
  _DWORD *v14; // rax
  char v15; // di
  struct _ERESOURCE *v16; // rcx
  char *v19; // [rsp+38h] [rbp-240h] BYREF
  __int64 v20; // [rsp+40h] [rbp-238h]
  __int64 v21; // [rsp+48h] [rbp-230h]
  _QWORD *v22; // [rsp+50h] [rbp-228h]
  char v23; // [rsp+60h] [rbp-218h] BYREF

  v21 = a4;
  v22 = a3;
  v19 = &v23;
  v5 = 0;
  NtfsInitializeIrpContext(0LL, a2, 1, (void **)&v19);
  v6 = *(_QWORD *)(a1 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v6 + 176);
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(_QWORD *)(v6 + 168);
    v20 = v9;
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v8 = 0LL;
    v10 = 1;
    v9 = v20;
    v7 = v21;
  }
  KeEnterCriticalRegion();
  if ( v10 < 2 || v10 > 3 && v10 != 5 )
    goto LABEL_20;
  v12 = v19;
  *((_QWORD *)v19 + 8) = v7;
  if ( v7 && (*(_DWORD *)(v7 + 24) & 0x20000) != 0 )
    *((_DWORD *)v12 + 3) |= 0x100000u;
  else
    *((_DWORD *)v19 + 3) &= ~0x100000u;
  v13 = v9;
  if ( *(_WORD *)v9 != 1794 )
    v13 = *(_QWORD *)(v9 + 168);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v13 + 96) + 64LL), a2)
    && (v5 = 1, (*(_DWORD *)(v9 + 4) & 1) == 0)
    && (*(_DWORD *)(v6 + 496) & 0x1010000) == 0
    && ((*(_DWORD *)(v6 + 184) & 0x20) != 0 || *(_DWORD *)(v6 + 240) == 160)
    && !*(_QWORD *)(*(_QWORD *)(v6 + 168) + 304LL) )
  {
    NtfsFillNetworkOpenInfo(0LL, 0LL, a1, v22, v6, v8);
    v14 = (_DWORD *)v21;
    *(_QWORD *)(v21 + 8) = 56LL;
    *v14 = 0;
    v15 = 1;
  }
  else
  {
LABEL_20:
    v15 = 0;
  }
  if ( v5 )
  {
    if ( *(_WORD *)v9 == 1794 )
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v16);
  }
  NtfsCleanupIrpContext((__int64)v19, 0LL, v11);
  KeLeaveCriticalRegion();
  return v15;
}
