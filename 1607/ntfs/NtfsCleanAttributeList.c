/*
 * XREFs of NtfsCleanAttributeList @ 0x1C01740DC
 * Callers:
 *     NtfsCleanChildFileRecord @ 0x1C0174608 (NtfsCleanChildFileRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsIsZeroMemory @ 0x1C00347B4 (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsCleanAttributeList(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r14
  int v11; // r9d
  int v12; // r9d
  unsigned __int64 i; // rsi
  unsigned __int64 v14; // rcx
  unsigned __int16 v15; // dx
  unsigned __int64 v16; // rsi
  int v17; // r9d
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // r14
  _BYTE *v20; // r9
  __int64 v21; // rcx
  size_t v22; // r8
  void *v23; // r9
  size_t v24; // [rsp+40h] [rbp-C8h]
  char v25; // [rsp+50h] [rbp-B8h]
  __int64 v26[12]; // [rsp+80h] [rbp-88h] BYREF

  v25 = 0;
  if ( *(_BYTE *)(a3 + 8) )
  {
    memset(v26, 0, 0x58uLL);
    v25 = 1;
    LODWORD(v24) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v24, (__int64)v26) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 223809, v11, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18D00036A41LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223809LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223809LL);
    }
    v7 = v26[8];
    v9 = v26[8];
    v10 = v26[7];
  }
  else
  {
    v7 = a3 + *(unsigned int *)(a3 + 4);
    v8 = *(unsigned __int16 *)(a3 + 20);
    v9 = a3 + v8 + *(unsigned int *)(a3 + 16);
    v10 = v8 + a3;
  }
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails) )
  {
    if ( v10 >= v9 || v9 > v7 )
      goto LABEL_27;
    for ( i = v10; i < v9; i += *(unsigned __int16 *)(i + 4) )
    {
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails) )
      {
        if ( (unsigned int)(v9 - i) < 0x1A )
          goto LABEL_27;
        v14 = *(unsigned __int16 *)(i + 4);
        if ( v14 != ((v14 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v14 < 0x1Au
          || *(_BYTE *)(i + 7) != 26
          || ((2LL * *(unsigned __int8 *)(i + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v14 )
        {
          goto LABEL_27;
        }
      }
      else
      {
        v15 = *(_WORD *)(i + 4);
        if ( v15 < 0x1Au || *(_BYTE *)(i + 7) != 26 || 2 * (unsigned __int64)*(unsigned __int8 *)(i + 6) + 26 > v15 )
          goto LABEL_27;
      }
    }
    if ( i != v9 || *(_DWORD *)v10 != 16 || (v16 = v10 + *(unsigned __int16 *)(v10 + 4), v16 >= v9) )
    {
LABEL_27:
      NtfsAttachCorruption_BadFRS(a1, 2, 223838, v12, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00036A5ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223838LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223838LL);
    }
  }
  else if ( v10 >= v9 || v9 > v7 || *(_DWORD *)v10 != 16 || (v16 = v10 + *(unsigned __int16 *)(v10 + 4), v16 >= v9) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 223857, v12, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18E00036A71LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223857LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223857LL);
  }
  do
  {
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1317943610_64159181_FeatureDescriptorDetails) )
    {
      v18 = *(_WORD *)(v16 + 4);
      if ( v18 < 0x1Au || *(_BYTE *)(v16 + 7) != 26 || v16 + v18 > v9 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 223879, v17, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x18F00036A87LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223879LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223879LL);
      }
    }
    v19 = v16 + *(unsigned __int16 *)(v16 + 4);
    v20 = (_BYTE *)(v16 + *(unsigned __int8 *)(v16 + 7) + 2LL * *(unsigned __int8 *)(v16 + 6));
    if ( (unsigned __int64)v20 > v19 || v19 > v9 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 223896, (_DWORD)v20, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, a3, (_LIST_ENTRY *)0x19000036A98LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223896LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223896LL);
    }
    if ( !NtfsIsZeroMemory(v20, (unsigned int)(v19 - (_DWORD)v20)) )
    {
      memset(v23, 0, v22);
      *a4 = 1;
    }
    v16 = v19;
  }
  while ( v19 < v9 );
  if ( v25 )
    NtfsCleanupAttributeContext(v21, v26);
}
