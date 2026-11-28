/*
 * XREFs of NtfsCleanAttributeList @ 0x1C017E49C
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C017E854 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIsZeroMemory @ 0x1C00370D4 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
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
      NtfsAttachCorruption_BadFRS(a1, 2, 223258, (_DWORD)a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D0003681ALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 223258);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223258LL);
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
    NtfsAttachCorruption_BadFRS(a1, 2, 223284, (_DWORD)a4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00036834LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 223284);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223284LL);
  }
  _mm_lfence();
  v12 = *(unsigned __int16 *)(v11 + 4) + v11;
  do
  {
    v13 = *(_WORD *)(v12 + 4);
    if ( !v13 || (v14 = v12 + v13, v14 > v18) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 223303, (_DWORD)a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00036847LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 223303);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223303LL);
    }
    v15 = (_BYTE *)(*(unsigned __int8 *)(v12 + 7) + v12 + 2LL * *(unsigned __int8 *)(v12 + 6));
    if ( (unsigned __int64)v15 > v14 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 223319, (_DWORD)v15, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x19000036857LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 223319);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223319LL);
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
