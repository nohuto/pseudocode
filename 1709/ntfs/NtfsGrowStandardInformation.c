/*
 * XREFs of NtfsGrowStandardInformation @ 0x1C01676C4
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00F2200 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsUpgradeSecurity @ 0x1C0118608 (NtfsUpgradeSecurity.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 *     NtfsRepairPerFileQuota @ 0x1C01DFC80 (NtfsRepairPerFileQuota.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C00C51C0 (NtfsAddStructToRollbackList.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  __int64 v11[12]; // [rsp+50h] [rbp-D8h] BYREF
  _QWORD v12[4]; // [rsp+B0h] [rbp-78h] BYREF
  unsigned int v13; // [rsp+D0h] [rbp-58h]
  int v14; // [rsp+E0h] [rbp-48h]
  int v15; // [rsp+E4h] [rbp-44h]
  __int64 v16; // [rsp+F0h] [rbp-38h]

  memset(v11, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v11) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199301, v4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2E00030A85LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199301LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199301LL);
  }
  v5 = *(_DWORD *)(v11[0] + 16);
  v6 = v5 <= 0x48;
  if ( v5 != 72 )
  {
    if ( v5 != 48 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199317, v4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v11[0], (_LIST_ENTRY *)0xF900030A95LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199317LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199317LL);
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
  v12[0] = *(_QWORD *)(a2 + 112);
  v12[1] = *(_QWORD *)(a2 + 120);
  v12[2] = *(_QWORD *)(a2 + 128);
  v12[3] = *(_QWORD *)(a2 + 136);
  v13 = *(_DWORD *)(a2 + 160) & 0xEFFFFFFF;
  v14 = *(_DWORD *)(a2 + 248);
  v15 = *(_DWORD *)(a2 + 256);
  v16 = *(_QWORD *)(a2 + 264);
  NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(a1, a2, 0, (char *)v12, 0x48u, 1u, 0, 0, 0, v11);
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  v8 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
  v9 = ~v8[9] & 0x800;
  v10 = (unsigned int)v9 | v8[9];
  v8[9] = v10;
  v8[8] |= *(_DWORD *)(a2 + 4) & v9;
  v8[1] |= 1u;
  *(_DWORD *)(a2 + 4) |= 0x800u;
  NtfsCleanupAttributeContext(v10, v11);
}
