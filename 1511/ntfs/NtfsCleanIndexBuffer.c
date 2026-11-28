/*
 * XREFs of NtfsCleanIndexBuffer @ 0x1C01AB3EC
 * Callers:
 *     NtfsCleanDirectory @ 0x1C01AAFC8 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsZeroMemory @ 0x1C00370D4 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C018CB34 (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsCleanIndexEntry @ 0x1C01AB828 (NtfsCleanIndexEntry.c)
 */

void __fastcall NtfsCleanIndexBuffer(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, PVOID BcbVoid, char a6)
{
  char v9; // r12
  __int64 v10; // rbx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // r15
  char v13; // r14
  unsigned __int16 v14; // ax
  void *v15; // rbx
  size_t v16; // r8
  __int64 v17; // rcx
  _BYTE *v18; // r9
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rcx
  size_t v22; // r8
  void *v23; // r9
  size_t v24; // r8
  unsigned __int64 v25; // [rsp+58h] [rbp-29h]
  __int64 v26[8]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v27; // [rsp+F0h] [rbp+6Fh] BYREF

  v27 = a4;
  LOBYTE(v27) = 0;
  if ( a6 )
  {
    v9 = 1;
    if ( *(_DWORD *)(a2 + 656) == 48 )
    {
      a6 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
        return;
      a6 = 0;
    }
    v10 = a3 + 24;
    v25 = a3 + *(unsigned int *)(a2 + 672);
    v11 = *(unsigned int *)(a3 + 28) + a3 + 24;
    v12 = *(unsigned int *)(a3 + 24) + a3 + 24;
    memset(v26, 0, sizeof(v26));
    v26[0] = (__int64)BcbVoid;
    v26[4] = *(_QWORD *)(a3 + 16);
    v26[5] = *(_QWORD *)(a3 + 8);
    v26[1] = a3;
    v26[2] = v10;
    if ( *(_DWORD *)a3 != IndexSignature || v11 > v25 || v12 >= v11 || v12 + 16 >= v11 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, 2u, (_LIST_ENTRY *)0x1A1001427E3LL, 0, 0, a2, 0LL, v26, 0LL, a3);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1320931);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320931LL);
    }
    v13 = a6;
    v26[3] = v12;
    while ( 1 )
    {
      v14 = *(_WORD *)(v12 + 8);
      if ( !v14 )
      {
LABEL_15:
        NtfsAttachRepairInfo_IndexOffset(a1, 2u, (_LIST_ENTRY *)0x1A2001427F9LL, 0, 0, a2, 0LL, v26, 0LL, v12);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1320953);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320953LL);
      }
      v15 = (void *)(v12 + v14);
      if ( (unsigned __int64)v15 > v11 )
      {
        NtfsAttachRepairInfo_IndexOffset(a1, 2u, (_LIST_ENTRY *)0x1A300142808LL, 0, 0, a2, 0LL, v26, 0LL, v12);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1320968);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1320968LL);
      }
      if ( (*(_BYTE *)(v12 + 12) & 2) != 0 )
        break;
      NtfsCleanIndexEntry(a1, *(_QWORD *)(a2 + 168), (__int64)v26, v12, (__int64)v15, v13, (__int64)&v27);
      v26[3] = (__int64)v15;
      v12 = (unsigned __int64)v15;
      if ( (unsigned __int64)v15 + 16 > v11 )
        goto LABEL_15;
    }
    if ( NtfsIsZeroMemory((_BYTE *)(v12 + v14), (unsigned int)(v25 - (_DWORD)v15)) )
      v9 = v27;
    else
      memset(v15, 0, v16);
    goto LABEL_39;
  }
  if ( *(_DWORD *)a3 != IndexSignature )
  {
    if ( NtfsIsZeroMemory((_BYTE *)a3, *(unsigned int *)(a2 + 672)) )
      return;
    memset((void *)a3, 0, v24);
    v9 = 1;
LABEL_39:
    if ( !v9 )
      return;
    goto LABEL_40;
  }
  v17 = *(unsigned int *)(a2 + 672);
  v18 = (_BYTE *)(*(unsigned int *)(a3 + 28) + a3 + 24);
  v19 = *(unsigned int *)(a3 + 24);
  v20 = v19 + a3 + 24;
  v21 = a3 + v17;
  if ( v20 >= (unsigned __int64)v18
    || v20 + 16 > (unsigned __int64)v18
    || (unsigned __int64)v18 > v21
    || (unsigned int)v19 <= 0x10 )
  {
    NtfsAttachCorruption_BadFRS(
      a1,
      2u,
      1321033,
      (__int64)v18,
      (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A400142849LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1321033);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1321033LL);
  }
  if ( !NtfsIsZeroMemory(v18, (unsigned int)(v21 - (_DWORD)v18)) )
  {
    memset(v23, 0, v22);
LABEL_40:
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
}
