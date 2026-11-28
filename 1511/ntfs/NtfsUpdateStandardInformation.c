/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C00B4860
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015E20 (NtfsTeardownFromLcb.c)
 *     TxfSecureMetadata @ 0x1C0022274 (TxfSecureMetadata.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetBasicInfo @ 0x1C00A8404 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C01023F4 (NtfsUpdateAllInformation.c)
 *     NtfsModifySecurity @ 0x1C010328C (NtfsModifySecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C011FF2C (NtfsUpgradeSecurity.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0180758 (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01808C0 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C01B16C0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     TxfDoModifySecurityWork @ 0x1C01D887C (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  __int64 v9[12]; // [rsp+50h] [rbp-D8h] BYREF
  int v10[2]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v11; // [rsp+B8h] [rbp-70h]
  __int64 v12; // [rsp+C0h] [rbp-68h]
  __int64 v13; // [rsp+C8h] [rbp-60h]
  unsigned int v14; // [rsp+D0h] [rbp-58h]
  int v15; // [rsp+E0h] [rbp-48h]
  int v16; // [rsp+E4h] [rbp-44h]
  __int64 v17; // [rsp+F0h] [rbp-38h]

  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) == 0 )
  {
    memset(v9, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v9) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 198924, v4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D0003090CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 198924);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 198924LL);
    }
    v5 = *(_DWORD *)(v9[0] + 16);
    v6 = v5 <= 0x48;
    if ( v5 != 72 )
    {
      if ( v5 != 48 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 198940, v4, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, v9[0], (_LIST_ENTRY *)0xF80003091CLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 198940);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 198940LL);
      }
      v6 = 1;
    }
    if ( !v6 )
      v5 = 72;
    memmove(v10, (const void *)(v9[0] + *(unsigned __int16 *)(v9[0] + 20)), v5);
    if ( v5 < 0x48 )
      memset((char *)v10 + v5, 0, 72LL - v5);
    v7 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(a2 + 136) != v7 )
    {
      *(_QWORD *)(a2 + 136) = v7;
      *(_DWORD *)(a2 + 168) |= 0x20u;
    }
    *(_DWORD *)(a2 + 168) &= ~0x20000000u;
    *(_QWORD *)v10 = *(_QWORD *)(a2 + 112);
    v11 = *(_QWORD *)(a2 + 120);
    v12 = *(_QWORD *)(a2 + 128);
    v13 = *(_QWORD *)(a2 + 136);
    v14 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      v15 = *(_DWORD *)(a2 + 240);
      v16 = *(_DWORD *)(a2 + 248);
      v17 = *(_QWORD *)(a2 + 256);
    }
    LODWORD(Length) = v5;
    NtfsChangeAttributeValue(a1, a2, 0, (int)v10, Length, 0, 0, 0, 0, (__int64)v9);
    if ( v9[2] )
    {
      CcUnpinData((PVOID)v9[2]);
      v9[2] = 0LL;
    }
    if ( v9[5] )
    {
      CcUnpinData((PVOID)v9[5]);
      v9[5] = 0LL;
    }
    if ( v9[9] )
      CcUnpinData((PVOID)v9[9]);
  }
}
