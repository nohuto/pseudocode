/*
 * XREFs of NtfsGrowStandardInformation @ 0x1C015ABD0
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00D6898 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsModifySecurity @ 0x1C00E9AD4 (NtfsModifySecurity.c)
 *     NtfsUpgradeSecurity @ 0x1C011E610 (NtfsUpgradeSecurity.c)
 *     NtfsRepairPerFileQuota @ 0x1C01CC1C0 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C2CC4 (NtfsAddStructToRollbackList.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
  int v14[2]; // [rsp+B0h] [rbp-78h] BYREF
  __int64 v15; // [rsp+B8h] [rbp-70h]
  __int64 v16; // [rsp+C0h] [rbp-68h]
  __int64 v17; // [rsp+C8h] [rbp-60h]
  unsigned int v18; // [rsp+D0h] [rbp-58h]
  int v19; // [rsp+E0h] [rbp-48h]
  int v20; // [rsp+E4h] [rbp-44h]
  __int64 v21; // [rsp+F0h] [rbp-38h]

  memset(v13, 0, 0x58uLL);
  LODWORD(v12) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v12, (__int64)v13) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 199294, v4, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030A7ELL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199294LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199294LL);
  }
  v5 = *(_DWORD *)(v13[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 199310, v4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v13[0], (_LIST_ENTRY *)0xF900030A8ELL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199310LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199310LL);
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
  *(_QWORD *)v14 = *(_QWORD *)(a2 + 112);
  v15 = *(_QWORD *)(a2 + 120);
  v16 = *(_QWORD *)(a2 + 128);
  v17 = *(_QWORD *)(a2 + 136);
  v18 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
  v19 = *(_DWORD *)(a2 + 248);
  v20 = *(_DWORD *)(a2 + 256);
  v21 = *(_QWORD *)(a2 + 264);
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
