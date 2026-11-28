/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C00DA8B4
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     TxfSecureMetadata @ 0x1C0023F20 (TxfSecureMetadata.c)
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsModifySecurity @ 0x1C00E9AD4 (NtfsModifySecurity.c)
 *     NtfsUpdateAllInformation @ 0x1C00EF048 (NtfsUpdateAllInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsSetBasicInfo @ 0x1C00FC518 (NtfsSetBasicInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsUpgradeSecurity @ 0x1C011E610 (NtfsUpgradeSecurity.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019578C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01958F8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C01CC1C0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     TxfDoModifySecurityWork @ 0x1C01F8980 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  size_t v9; // [rsp+40h] [rbp-E8h]
  __int64 v10[12]; // [rsp+50h] [rbp-D8h] BYREF
  int v11[2]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v12; // [rsp+B8h] [rbp-70h]
  __int64 v13; // [rsp+C0h] [rbp-68h]
  __int64 v14; // [rsp+C8h] [rbp-60h]
  unsigned int v15; // [rsp+D0h] [rbp-58h]
  int v16; // [rsp+E0h] [rbp-48h]
  int v17; // [rsp+E4h] [rbp-44h]
  __int64 v18; // [rsp+F0h] [rbp-38h]

  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) == 0 )
  {
    memset(v10, 0, 0x58uLL);
    LODWORD(v9) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v9, (__int64)v10) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 199111, v4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D000309C7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199111LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199111LL);
    }
    v5 = *(_DWORD *)(v10[0] + 16);
    v6 = v5 <= 0x48;
    if ( v5 != 72 )
    {
      if ( v5 != 48 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 199127, v4, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, v10[0], (_LIST_ENTRY *)0xF8000309D7LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199127LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199127LL);
      }
      v6 = 1;
    }
    if ( !v6 )
      v5 = 72;
    memmove(v11, (const void *)(v10[0] + *(unsigned __int16 *)(v10[0] + 20)), v5);
    if ( v5 < 0x48 )
      memset((char *)v11 + v5, 0, 72LL - v5);
    v7 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(a2 + 136) != v7 )
    {
      *(_QWORD *)(a2 + 136) = v7;
      *(_DWORD *)(a2 + 168) |= 0x20u;
    }
    *(_DWORD *)(a2 + 168) &= ~0x20000000u;
    *(_QWORD *)v11 = *(_QWORD *)(a2 + 112);
    v12 = *(_QWORD *)(a2 + 120);
    v13 = *(_QWORD *)(a2 + 128);
    v14 = *(_QWORD *)(a2 + 136);
    v15 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      v16 = *(_DWORD *)(a2 + 248);
      v17 = *(_DWORD *)(a2 + 256);
      v18 = *(_QWORD *)(a2 + 264);
    }
    LODWORD(Length) = v5;
    NtfsChangeAttributeValue(a1, a2, 0, (int)v11, Length, 0, 0, 0, 0, (__int64)v10);
    if ( v10[2] )
    {
      CcUnpinData((PVOID)v10[2]);
      v10[2] = 0LL;
    }
    if ( v10[5] )
    {
      CcUnpinData((PVOID)v10[5]);
      v10[5] = 0LL;
    }
    if ( v10[9] )
      CcUnpinData((PVOID)v10[9]);
  }
}
