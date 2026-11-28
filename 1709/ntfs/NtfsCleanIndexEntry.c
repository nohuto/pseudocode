/*
 * XREFs of NtfsCleanIndexEntry @ 0x1C01D9AF8
 * Callers:
 *     NtfsCleanIndexBuffer @ 0x1C01D96B4 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexRoot @ 0x1C01D9F38 (NtfsCleanIndexRoot.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003C1F8 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C01B63BC (NtfsAttachRepairInfo_IndexOffset.c)
 */

char __fastcall NtfsCleanIndexEntry(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5,
        unsigned __int16 *a6,
        unsigned __int64 a7,
        char a8,
        _BYTE *a9)
{
  unsigned __int64 v13; // r14
  int v14; // ebp
  unsigned __int16 *v15; // r9
  __int64 v16; // rax
  _BYTE *v17; // r9
  unsigned __int64 v18; // rdx
  size_t v19; // r8
  void *v20; // r9
  unsigned __int64 v21; // rax
  char result; // al
  size_t v23; // r8
  void *v24; // r9

  if ( a8 )
  {
    v13 = a7;
    if ( (unsigned __int64)(a6 + 42) > a7 )
    {
      if ( !a3 )
      {
        NtfsAttachRepairInfo_IndexOffset(
          a1,
          2u,
          (_LIST_ENTRY *)0x1970014257DLL,
          0,
          0,
          a4,
          0LL,
          a5,
          0LL,
          (unsigned __int64)a6);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320317LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1320317LL);
      }
      v14 = a2 + 8;
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320329,
        0,
        (_DWORD *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19800142589LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320329LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v14, a2, 1320329LL);
    }
    v15 = &a6[*((unsigned __int8 *)a6 + 80) + 41];
  }
  else
  {
    v16 = a6[5];
    v17 = (char *)a6 + v16 + 16;
    v18 = (unsigned __int64)a6 + (((_DWORD)v16 + 3) & 0xFFFFFFFC) + 16;
    if ( v18 < (unsigned __int64)v17 || (v13 = a7, v18 > a7) || v18 > (unsigned __int64)a6 + *a6 )
    {
      if ( !a3 )
      {
        NtfsAttachRepairInfo_IndexOffset(
          a1,
          2u,
          (_LIST_ENTRY *)0x199001425ADLL,
          0,
          0,
          a4,
          0LL,
          a5,
          0LL,
          (unsigned __int64)a6);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320365LL);
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1320365LL);
      }
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2u,
        1320377,
        0,
        (_DWORD *)(a2 + 8),
        a2,
        *(_DWORD *)a3,
        *(_BYTE *)(a3 + 9),
        (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19A001425B9LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320377LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320377LL);
    }
    if ( !NtfsIsZeroMemory(v17, (unsigned int)(v18 - (_DWORD)v17)) )
    {
      memset(v20, 0, v19);
      *a9 = 1;
    }
    v15 = (unsigned __int16 *)((char *)a6 + *a6 + (unsigned int)a6[1]);
  }
  v21 = ((unsigned __int64)v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (unsigned __int64)v15 > v13 || v21 > v13 )
  {
    if ( !a3 )
    {
      NtfsAttachRepairInfo_IndexOffset(
        a1,
        2u,
        (_LIST_ENTRY *)0x19B001425DDLL,
        0,
        0,
        a4,
        0LL,
        a5,
        0LL,
        (unsigned __int64)a6);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320413LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 168) + 8, *(_QWORD *)(a4 + 168), 1320413LL);
    }
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2u,
      1320425,
      0,
      (_DWORD *)(a2 + 8),
      a2,
      *(_DWORD *)a3,
      *(_BYTE *)(a3 + 9),
      (void *)(a3 + *(unsigned __int16 *)(a3 + 10)));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x19C001425E9LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1320425LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1320425LL);
  }
  result = NtfsIsZeroMemory(v15, (unsigned int)(v21 - (_DWORD)v15));
  if ( !result )
  {
    result = (unsigned __int8)memset(v24, 0, v23);
    *a9 = 1;
  }
  return result;
}
