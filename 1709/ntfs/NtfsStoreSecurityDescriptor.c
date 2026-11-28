/*
 * XREFs of NtfsStoreSecurityDescriptor @ 0x1C01E38E0
 * Callers:
 *     NtfsAssignSecurity @ 0x1C00EAC5C (NtfsAssignSecurity.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsStoreSecurityDescriptor(_QWORD *a1, __int64 a2, char a3)
{
  char v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r9
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned int *v12[12]; // [rsp+60h] [rbp-128h] BYREF
  __int64 v13[12]; // [rsp+C0h] [rbp-C8h] BYREF
  _OWORD v14[3]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v15; // [rsp+150h] [rbp-38h]

  v6 = 0;
  memset(v12, 0, 0x58uLL);
  if ( *(_QWORD *)(a2 + 192) )
  {
    if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
    {
      NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        (__int64)a1,
        a2,
        0,
        (char *)(*(_QWORD *)(a2 + 192) + 28LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) - 20,
        1u,
        1,
        0,
        0,
        (__int64 *)v12);
    }
    else
    {
      NtfsCleanupAttributeContext(v8, v12);
      memset(v12, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        (__int64)a1,
        a2,
        0x50u,
        0LL,
        (void *)(*(_QWORD *)(a2 + 192) + 28LL),
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) - 20,
        0,
        0LL,
        a3,
        v12);
      if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      {
        memset(v13, 0, 0x58uLL);
        v6 = 1;
        if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v13) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2u, 2037599, v9, (int *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x93001F175FLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 2037599LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 2037599LL);
        }
        v10 = *(unsigned __int16 *)(v13[0] + 20);
        v14[0] = *(_OWORD *)(v10 + v13[0]);
        v14[1] = *(_OWORD *)(v10 + v13[0] + 16);
        v14[2] = *(_OWORD *)(v10 + v13[0] + 32);
        v15 = 0LL;
        NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
          (__int64)a1,
          a2,
          0,
          (char *)v14,
          0x38u,
          0,
          0,
          0,
          0,
          v13);
      }
    }
  }
  else if ( NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
  {
    NtfsDeleteAttributeRecord(a1, a2, 7, (int **)v12);
  }
  NtfsCleanupAttributeContext(v7, v12);
  if ( v6 )
    NtfsCleanupAttributeContext(v11, v13);
}
