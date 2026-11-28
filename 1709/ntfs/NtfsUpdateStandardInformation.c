/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C00F7824
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     TxfSecureMetadata @ 0x1C001ED70 (TxfSecureMetadata.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00E9CF4 (NtfsUpdateAllInformation.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01184B0 (NtfsCreateReparsePointInternal.c)
 *     NtfsUpgradeSecurity @ 0x1C0118608 (NtfsUpgradeSecurity.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     NtfsSetBasicInfo @ 0x1C013E124 (NtfsSetBasicInfo.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C0170878 (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DFC80 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C0207818 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  int v8; // [rsp+28h] [rbp-110h]
  int v9; // [rsp+30h] [rbp-108h]
  int v10; // [rsp+38h] [rbp-100h]
  int v11; // [rsp+40h] [rbp-F8h]
  __int64 v12[12]; // [rsp+50h] [rbp-E8h] BYREF
  _QWORD v13[4]; // [rsp+B0h] [rbp-88h] BYREF
  unsigned int v14; // [rsp+D0h] [rbp-68h]
  int v15; // [rsp+E0h] [rbp-58h]
  int v16; // [rsp+E4h] [rbp-54h]
  __int64 v17; // [rsp+F0h] [rbp-48h]

  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) == 0 )
  {
    memset(v12, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199118, v4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D000309CELL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199118LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199118LL);
    }
    v5 = *(_DWORD *)(v12[0] + 16);
    v6 = v5 <= 0x48;
    if ( v5 != 72 )
    {
      if ( v5 != 48 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199134, v4, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v12[0], (_LIST_ENTRY *)0xF8000309DELL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199134LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199134LL);
      }
      v6 = 1;
    }
    if ( !v6 )
      v5 = 72;
    memmove(v13, (const void *)(v12[0] + *(unsigned __int16 *)(v12[0] + 20)), v5);
    if ( v5 < 0x48 )
      memset((char *)v13 + v5, 0, 72LL - v5);
    v7 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(a2 + 136) != v7 )
    {
      *(_QWORD *)(a2 + 136) = v7;
      *(_DWORD *)(a2 + 168) |= 0x20u;
    }
    *(_DWORD *)(a2 + 168) &= ~0x20000000u;
    v13[0] = *(_QWORD *)(a2 + 112);
    v13[1] = *(_QWORD *)(a2 + 120);
    v13[2] = *(_QWORD *)(a2 + 128);
    v13[3] = *(_QWORD *)(a2 + 136);
    v14 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      v15 = *(_DWORD *)(a2 + 248);
      v16 = *(_DWORD *)(a2 + 256);
      v17 = *(_QWORD *)(a2 + 264);
    }
    LOBYTE(v11) = 0;
    LOBYTE(v10) = 0;
    LOBYTE(v9) = 0;
    LOBYTE(v8) = 0;
    NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0LL, v13, v5, v8, v9, v10, v11, v12);
    if ( v12[2] )
    {
      CcUnpinData((PVOID)v12[2]);
      v12[2] = 0LL;
    }
    if ( v12[5] )
    {
      CcUnpinData((PVOID)v12[5]);
      v12[5] = 0LL;
    }
    if ( v12[9] )
      CcUnpinData((PVOID)v12[9]);
  }
}
