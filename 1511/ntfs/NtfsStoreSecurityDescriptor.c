/*
 * XREFs of NtfsStoreSecurityDescriptor @ 0x1C01B622C
 * Callers:
 *     NtfsAssignSecurity @ 0x1C00BB1F0 (NtfsAssignSecurity.c)
 *     NtfsModifySecurity @ 0x1C010328C (NtfsModifySecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsStoreSecurityDescriptor(__int64 a1, __int64 a2, char a3)
{
  char v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r9
  __int64 v13; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-168h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-168h]
  size_t v16; // [rsp+28h] [rbp-160h]
  __int64 v17[12]; // [rsp+60h] [rbp-128h] BYREF
  __int64 v18[12]; // [rsp+C0h] [rbp-C8h] BYREF
  _OWORD v19[3]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v20; // [rsp+150h] [rbp-38h]

  v6 = 0;
  memset(v17, 0, 0x58uLL);
  if ( *(_QWORD *)(a2 + 192) )
  {
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v17) )
    {
      v12 = *(_QWORD *)(a2 + 192);
      LODWORD(Length) = *(_DWORD *)(v12 + 24) - 20;
      NtfsChangeAttributeValue(a1, a2, 0, (void *)(v12 + 28), Length, 1, 1, 0, 0, v17);
    }
    else
    {
      NtfsCleanupAttributeContext(v8, v17);
      memset(v17, 0, 0x58uLL);
      v9 = *(_QWORD *)(a2 + 192);
      LODWORD(v16) = *(_DWORD *)(v9 + 24) - 20;
      NtfsCreateAttributeWithValue(a1, a2, 80, 0LL, (char *)(v9 + 28), v16, 0, 0LL, a3, v17);
      if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      {
        memset(v18, 0, 0x58uLL);
        v6 = 1;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 2037038, v10, (_DWORD *)(a2 + 8), a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x93001F152ELL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 2037038);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2037038LL);
        }
        v11 = *(unsigned __int16 *)(v18[0] + 20);
        v19[0] = *(_OWORD *)(v11 + v18[0]);
        v19[1] = *(_OWORD *)(v11 + v18[0] + 16);
        v19[2] = *(_OWORD *)(v11 + v18[0] + 32);
        v20 = 0LL;
        LODWORD(Lengtha) = 56;
        NtfsChangeAttributeValue(a1, a2, 0, v19, Lengtha, 0, 0, 0, 0, v18);
      }
    }
  }
  else if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v17) )
  {
    NtfsDeleteAttributeRecord(a1, a2, 7, (int **)v17);
  }
  NtfsCleanupAttributeContext(v7, v17);
  if ( v6 )
    NtfsCleanupAttributeContext(v13, v18);
}
