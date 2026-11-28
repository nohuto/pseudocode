/*
 * XREFs of NtfsGetLastVcnForNewMappingPairSize @ 0x1C0033450
 * Callers:
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

_QWORD *__fastcall NtfsGetLastVcnForNewMappingPairSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        unsigned int a5,
        _QWORD *a6)
{
  __int64 v6; // rsi
  unsigned int v7; // ebp
  _BYTE *v9; // r9
  unsigned __int64 v10; // rdi
  unsigned __int8 v12; // dl
  unsigned __int8 v13; // al
  int v14; // r15d
  _BYTE *v15; // r12
  _QWORD *result; // rax
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  v6 = *a4;
  v7 = 0;
  v9 = (_BYTE *)(a3 + *(unsigned __int16 *)(a3 + 32));
  v10 = a3 + *(unsigned int *)(a3 + 4);
  if ( (unsigned __int64)v9 < v10 )
  {
    while ( *v9 )
    {
      if ( v7 < a5 )
      {
        v12 = *v9 & 0xF;
        v13 = *v9 >> 4;
        if ( v13 > 8u || v12 > 8u || (v14 = v13 + v12, v15 = &v9[v14 + 1], (unsigned __int64)v15 > v10) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 74541, (_DWORD)v9, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 4LL, 0LL, 0x21F0001232DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 74541LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 74541LL);
        }
        v17 = 0LL;
        memmove(&v17, v9 + 1, v12);
        v6 += v17;
        v7 += v14 + 1;
        v9 = v15;
        if ( (unsigned __int64)v15 < v10 )
          continue;
      }
      goto LABEL_8;
    }
    goto LABEL_9;
  }
LABEL_8:
  if ( !*v9 )
LABEL_9:
    DbgPrintEx(3u, 3u, "New mapping pairs size might not help free up any space in the current attrubute!\n");
  result = a6;
  *a6 = v6 - 1;
  return result;
}
