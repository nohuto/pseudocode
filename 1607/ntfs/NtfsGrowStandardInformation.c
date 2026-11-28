/*
 * XREFs of NtfsGrowStandardInformation @ 0x1C0176AEC
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8970 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 *     NtfsRepairPerFileQuota @ 0x1C01ADDF0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C3798 (NtfsAddStructToRollbackList.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsGrowStandardInformation(__int64 a1, __int64 a2)
{
  int v4; // r9d
  unsigned int v5; // esi
  bool v6; // cc
  __int64 v7; // rax
  _DWORD *v8; // rax
  int v9; // edx
  __int64 v10; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-108h]
  size_t v12; // [rsp+40h] [rbp-E8h]
  __int64 v13[12]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v14[4]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned int v15; // [rsp+D0h] [rbp-58h]
  int v16; // [rsp+E0h] [rbp-48h]
  int v17; // [rsp+E4h] [rbp-44h]
  __int64 v18; // [rsp+F0h] [rbp-38h]

  memset(v13, 0, 0x58uLL);
  LODWORD(v12) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x10u, 0LL, 0LL, 0, 0LL, v12, (__int64)v13) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 199204, v4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030A24LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199204LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199204LL);
  }
  v5 = *(_DWORD *)(v13[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 199220, v4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v13[0], (_LIST_ENTRY *)0xF900030A34LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199220LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199220LL);
    }
    v6 = 1;
  }
  if ( !v6 )
    v5 = 72;
  memmove(v14, (const void *)(v13[0] + *(unsigned __int16 *)(v13[0] + 20)), v5);
  if ( v5 < 0x48 )
    memset((char *)v14 + v5, 0, 72LL - v5);
  v7 = *(_QWORD *)(a2 + 176);
  if ( *(_QWORD *)(a2 + 136) != v7 )
  {
    *(_QWORD *)(a2 + 136) = v7;
    *(_DWORD *)(a2 + 168) |= 0x20u;
  }
  v14[0] = *(_QWORD *)(a2 + 112);
  v14[1] = *(_QWORD *)(a2 + 120);
  v14[2] = *(_QWORD *)(a2 + 128);
  v14[3] = *(_QWORD *)(a2 + 136);
  v15 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
  v16 = *(_DWORD *)(a2 + 240);
  v17 = *(_DWORD *)(a2 + 248);
  v18 = *(_QWORD *)(a2 + 256);
  LODWORD(Length) = 72;
  NtfsChangeAttributeValue(a1, a2, 0, v14, Length, 1, 0, 0, 0, v13);
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  v8 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v9 = ~v8[9] & 0x800;
  v10 = (unsigned int)v9 | v8[9];
  v8[9] = v10;
  v8[8] |= *(_DWORD *)(a2 + 4) & v9;
  v8[1] |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v10, v13);
}
