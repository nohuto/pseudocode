/*
 * XREFs of NtfsCleanAttributeList @ 0x1C01A7C54
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C01A8028 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003C1F8 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsCleanAttributeList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v8; // r8
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  unsigned __int16 v13; // ax
  unsigned __int64 v14; // r14
  _BYTE *v15; // r9
  size_t v16; // r8
  char v17; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v18; // [rsp+58h] [rbp-A0h]
  _QWORD v19[12]; // [rsp+80h] [rbp-78h] BYREF

  v17 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    memset(v19, 0, 0x58uLL);
    v17 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224370, (_DWORD)a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D00036C72LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224370LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 224370LL);
    }
    v8 = v19[8];
    v10 = v19[8];
    v11 = v19[7];
  }
  else
  {
    v8 = a3 + *(unsigned int *)(a3 + 4);
    v9 = *(unsigned __int16 *)(a3 + 20);
    v10 = a3 + v9 + *(unsigned int *)(a3 + 16);
    v11 = v9 + a3;
  }
  v18 = v10;
  if ( v11 >= v10 || v10 > v8 || *(_DWORD *)v11 != 16 || v11 + *(unsigned __int16 *)(v11 + 4) >= v10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224396, (_DWORD)a4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00036C8CLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224396LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 224396LL);
  }
  _mm_lfence();
  v12 = *(unsigned __int16 *)(v11 + 4) + v11;
  do
  {
    v13 = *(_WORD *)(v12 + 4);
    if ( !v13 || (v14 = v12 + v13, v14 > v18) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224415, (_DWORD)a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00036C9FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224415LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 224415LL);
    }
    v15 = (_BYTE *)(*(unsigned __int8 *)(v12 + 7) + v12 + 2LL * *(unsigned __int8 *)(v12 + 6));
    if ( (unsigned __int64)v15 > v14 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 224431, (_DWORD)v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x19000036CAFLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 224431LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 224431LL);
    }
    if ( !NtfsIsZeroMemory(v15, (unsigned int)(v14 - (_DWORD)v15)) )
    {
      memset(a4, 0, v16);
      *a4 = 1;
    }
    v12 = v14;
  }
  while ( v14 < v18 );
  if ( v17 )
    NtfsCleanupAttributeContext(v14, v19);
}
