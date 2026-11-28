/*
 * XREFs of NtfsFastQueryStdInfo @ 0x1C00CEFF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFillStandardInfo @ 0x1C00CEB70 (NtfsFillStandardInfo.c)
 */

__int64 __fastcall NtfsFastQueryStdInfo(__int64 a1, BOOLEAN a2, __int64 a3, __int64 a4)
{
  char v5; // r14
  char v6; // r15
  __int64 v7; // rbx
  __int64 v8; // r12
  __int64 v9; // rdi
  int v10; // esi
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int8 v13; // r12
  struct _ERESOURCE *v14; // rcx
  __int64 v16; // [rsp+80h] [rbp+8h]

  v5 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(_QWORD *)(v7 + 168);
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5;
  }
  else
  {
    v8 = 0LL;
    v10 = 1;
    v9 = v16;
  }
  KeEnterCriticalRegion();
  if ( v10 != 2 && v10 != 3 && v10 != 5 )
    goto LABEL_19;
  if ( *(_QWORD *)(v7 + 16) )
  {
    if ( *(_WORD *)v7 == 1794 )
      v11 = v7;
    else
      v11 = *(_QWORD *)(v7 + 168);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 104), 1u);
    v6 = 1;
  }
  v12 = *(_WORD *)v9 == 1794 ? v9 : *(_QWORD *)(v9 + 168);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v12 + 96) + 64LL), a2)
    && (v5 = 1, (*(_DWORD *)(v9 + 4) & 1) == 0)
    && (*(_DWORD *)(v7 + 496) & 0x1010000) == 0
    && !*(_QWORD *)(*(_QWORD *)(v7 + 168) + 304LL)
    && (*(_DWORD *)(v7 + 184) & 0x20) != 0
    && NtfsFillStandardInfo(0LL, a1, a3, v7, v8) )
  {
    *(_QWORD *)(a4 + 8) = 24LL;
    *(_DWORD *)a4 = 0;
    v13 = 1;
  }
  else
  {
LABEL_19:
    v13 = 0;
  }
  if ( v5 )
  {
    if ( *(_WORD *)v9 == 1794 )
      v14 = (struct _ERESOURCE *)(*(_QWORD *)(v9 + 96) + 64LL);
    else
      v14 = *(struct _ERESOURCE **)(v9 + 8);
    ExReleaseResourceLite(v14);
  }
  if ( v6 )
  {
    if ( *(_WORD *)v7 != 1794 )
      v7 = *(_QWORD *)(v7 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 104));
  }
  KeLeaveCriticalRegion();
  return v13;
}
