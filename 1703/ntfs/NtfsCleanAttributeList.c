/*
 * XREFs of NtfsCleanAttributeList @ 0x1C0193264
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C0193624 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsIsZeroMemory @ 0x1C003837C (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
  size_t v17; // [rsp+40h] [rbp-B8h]
  char v18; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v19; // [rsp+58h] [rbp-A0h]
  _QWORD v20[12]; // [rsp+80h] [rbp-78h] BYREF

  v18 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    memset(v20, 0, 0x58uLL);
    v18 = 1;
    LODWORD(v17) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v17, (__int64)v20) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 223751, (_DWORD)a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D00036A07LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223751LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223751LL);
    }
    v8 = v20[8];
    v10 = v20[8];
    v11 = v20[7];
  }
  else
  {
    v8 = a3 + *(unsigned int *)(a3 + 4);
    v9 = *(unsigned __int16 *)(a3 + 20);
    v10 = a3 + v9 + *(unsigned int *)(a3 + 16);
    v11 = v9 + a3;
  }
  v19 = v10;
  if ( v11 >= v10 || v10 > v8 || *(_DWORD *)v11 != 16 || v11 + *(unsigned __int16 *)(v11 + 4) >= v10 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 223777, (_DWORD)a4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00036A21LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223777LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223777LL);
  }
  _mm_lfence();
  v12 = *(unsigned __int16 *)(v11 + 4) + v11;
  do
  {
    v13 = *(_WORD *)(v12 + 4);
    if ( !v13 || (v14 = v12 + v13, v14 > v19) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 223796, (_DWORD)a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00036A34LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223796LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223796LL);
    }
    v15 = (_BYTE *)(*(unsigned __int8 *)(v12 + 7) + v12 + 2LL * *(unsigned __int8 *)(v12 + 6));
    if ( (unsigned __int64)v15 > v14 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 223812, (_DWORD)v15, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x19000036A44LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223812LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223812LL);
    }
    if ( !NtfsIsZeroMemory(v15, (unsigned int)(v14 - (_DWORD)v15)) )
    {
      memset(a4, 0, v16);
      *a4 = 1;
    }
    v12 = v14;
  }
  while ( v14 < v19 );
  if ( v18 )
    NtfsCleanupAttributeContext(v14, v20);
}
