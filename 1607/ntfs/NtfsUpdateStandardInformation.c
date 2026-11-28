/*
 * XREFs of NtfsUpdateStandardInformation @ 0x1C00E8614
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000C1B0 (NtfsTeardownFromLcb.c)
 *     TxfSecureMetadata @ 0x1C00231E4 (TxfSecureMetadata.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetBasicInfo @ 0x1C00A9718 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C00F641C (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017655C (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01766CC (NtfsDeleteReparsePointInternal.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsRepairPerFileQuota @ 0x1C01ADDF0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     TxfDoModifySecurityWork @ 0x1C01E7DD0 (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsUpdateStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  int v9; // [rsp+38h] [rbp-F0h]
  size_t v10; // [rsp+40h] [rbp-E8h]
  __int64 v11[12]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v12[4]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned int v13; // [rsp+D0h] [rbp-58h]
  int v14; // [rsp+D8h] [rbp-50h]
  int v15; // [rsp+E0h] [rbp-48h]
  int v16; // [rsp+E4h] [rbp-44h]
  __int64 v17; // [rsp+F0h] [rbp-38h]

  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 4LL) & 0x2000000) == 0 )
  {
    memset(v11, 0, 0x58uLL);
    LODWORD(v10) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, v10, (__int64)v11) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 199019, v4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2D0003096BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199019LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199019LL);
    }
    v5 = *(_DWORD *)(v11[0] + 16);
    v6 = v5 <= 0x48;
    if ( v5 != 72 )
    {
      if ( v5 != 48 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 199035, v4, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, v11[0], (_LIST_ENTRY *)0xF80003097BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199035LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199035LL);
      }
      v6 = 1;
    }
    if ( !v6 )
      v5 = 72;
    memmove(v12, (const void *)(v11[0] + *(unsigned __int16 *)(v11[0] + 20)), v5);
    if ( v5 < 0x48 )
      memset((char *)v12 + v5, 0, 72LL - v5);
    v7 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(a2 + 136) != v7 )
    {
      *(_QWORD *)(a2 + 136) = v7;
      *(_DWORD *)(a2 + 168) |= 0x20u;
    }
    *(_DWORD *)(a2 + 168) &= ~0x20000000u;
    v12[0] = *(_QWORD *)(a2 + 112);
    v12[1] = *(_QWORD *)(a2 + 120);
    v12[2] = *(_QWORD *)(a2 + 128);
    v12[3] = *(_QWORD *)(a2 + 136);
    v13 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
    v14 ^= ((unsigned __int8)v14 ^ (unsigned __int8)(16 * *(_BYTE *)(a2 + 36))) & 0x30;
    if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
    {
      v15 = *(_DWORD *)(a2 + 240);
      v16 = *(_DWORD *)(a2 + 248);
      v17 = *(_QWORD *)(a2 + 256);
    }
    LOBYTE(v9) = 0;
    LODWORD(Length) = v5;
    NtfsChangeAttributeValue(a1, a2, Length, 0, 0, v9, 0, (__int64)v11);
    if ( v11[2] )
    {
      CcUnpinData((PVOID)v11[2]);
      v11[2] = 0LL;
    }
    if ( v11[5] )
    {
      CcUnpinData((PVOID)v11[5]);
      v11[5] = 0LL;
    }
    if ( v11[9] )
      CcUnpinData((PVOID)v11[9]);
  }
}
