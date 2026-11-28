/*
 * XREFs of NtfsUpdateAttributeListLastCompactedSize @ 0x1C017974C
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_qqxDDD @ 0x1C0035450 (WPP_SF_qqxDDD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsUpdateAttributeListLastCompactedSize(__int64 a1, __int64 a2, _QWORD *a3, unsigned int a4)
{
  __int64 v8; // rax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rsi
  int v12; // ebx
  __int64 v13; // rcx
  int v14; // r9d
  SIZE_T Length; // [rsp+20h] [rbp-F8h]
  __int64 v16; // [rsp+30h] [rbp-E8h]
  int v17[2]; // [rsp+38h] [rbp-E0h]
  size_t v18; // [rsp+40h] [rbp-D8h]
  __int64 v19; // [rsp+40h] [rbp-D8h]
  __int64 v20[15]; // [rsp+50h] [rbp-C8h] BYREF
  __int16 v21; // [rsp+CAh] [rbp-4Eh] BYREF
  unsigned int v22; // [rsp+CCh] [rbp-4Ch]

  if ( !a3[5] )
    return 0LL;
  v8 = a3[6];
  if ( *(_BYTE *)(v8 + 8) )
    v9 = *(_DWORD *)(v8 + 56);
  else
    v9 = *(_DWORD *)(v8 + 16);
  if ( v9 <= a4 )
    v10 = 0;
  else
    v10 = v9 - a4;
  v11 = a3[7];
  if ( *(_DWORD *)v11 != 16 )
  {
    v12 = a2 + 8;
    NtfsAttachCorruption_BadFRS(a1, 2, 223367, a4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18700036887LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223367LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v12, a2, 223367LL);
  }
  if ( *(_WORD *)(v11 + 26) != LastCompactedSizeSignature || *(_DWORD *)(v11 + 28) != v10 )
  {
    memset(v20, 0, 0x58uLL);
    LODWORD(v18) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, v18, (__int64)v20) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 223401, v14, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x189000368A9LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 223401LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 223401LL);
    }
    if ( !*(_BYTE *)(a3[7] + 6LL) )
    {
      v21 = LastCompactedSizeSignature;
      v22 = v10;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(v19) = v10;
        v17[0] = *(_DWORD *)(v11 + 28);
        LODWORD(v16) = *(unsigned __int16 *)(v11 + 26);
        WPP_SF_qqxDDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x31u,
          *(unsigned __int16 *)(v11 + 26),
          *(_QWORD *)(a2 + 88),
          a1,
          *(_QWORD *)(a2 + 8),
          v16,
          *(_QWORD *)v17,
          v19);
      }
      LODWORD(Length) = 6;
      NtfsChangeAttributeValue(a1, a2, 0x1Au, &v21, Length, 0, 1, 0, 1, v20);
    }
    NtfsCleanupAttributeContext(v13, v20);
  }
  return v10;
}
