/*
 * XREFs of NtfsStoreSecurityDescriptor @ 0x1C01D1AEC
 * Callers:
 *     NtfsAssignSecurity @ 0x1C00E87B4 (NtfsAssignSecurity.c)
 *     NtfsModifySecurity @ 0x1C00E9AD4 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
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
  size_t v17; // [rsp+40h] [rbp-148h]
  size_t v18; // [rsp+40h] [rbp-148h]
  __int64 v19[12]; // [rsp+60h] [rbp-128h] BYREF
  __int64 v20[12]; // [rsp+C0h] [rbp-C8h] BYREF
  _OWORD v21[3]; // [rsp+120h] [rbp-68h] BYREF
  __int64 v22; // [rsp+150h] [rbp-38h]

  v6 = 0;
  memset(v19, 0, 0x58uLL);
  LODWORD(v17) = 0;
  if ( *(_QWORD *)(a2 + 192) )
  {
    if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, v17, (__int64)v19) )
    {
      v12 = *(_QWORD *)(a2 + 192);
      LODWORD(Length) = *(_DWORD *)(v12 + 24) - 20;
      NtfsChangeAttributeValue(a1, a2, 0, (void *)(v12 + 28), Length, 1, 1, 0, 0, v19);
    }
    else
    {
      NtfsCleanupAttributeContext(v8, v19);
      memset(v19, 0, 0x58uLL);
      v9 = *(_QWORD *)(a2 + 192);
      LODWORD(v16) = *(_DWORD *)(v9 + 24) - 20;
      NtfsCreateAttributeWithValue(a1, a2, 0x50u, 0LL, (char *)(v9 + 28), v16, 0, 0LL, a3, (PVOID *)v19);
      if ( (*(_DWORD *)(a2 + 4) & 0x800) != 0 )
      {
        memset(v20, 0, 0x58uLL);
        v6 = 1;
        LODWORD(v18) = 0;
        if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16, 0LL, 0LL, 0, 0LL, v18, (__int64)v20) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2u, 2037072, v10, (_DWORD *)(a2 + 8), a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x93001F1550LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2037072LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2037072LL);
        }
        v11 = *(unsigned __int16 *)(v20[0] + 20);
        v21[0] = *(_OWORD *)(v11 + v20[0]);
        v21[1] = *(_OWORD *)(v11 + v20[0] + 16);
        v21[2] = *(_OWORD *)(v11 + v20[0] + 32);
        v22 = 0LL;
        LODWORD(Lengtha) = 56;
        NtfsChangeAttributeValue(a1, a2, 0, v21, Lengtha, 0, 0, 0, 0, v20);
      }
    }
  }
  else if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 80, 0LL, 0LL, 0, 0LL, v17, (__int64)v19) )
  {
    NtfsDeleteAttributeRecord(a1, a2, 7, (PVOID *)v19);
  }
  NtfsCleanupAttributeContext(v7, v19);
  if ( v6 )
    NtfsCleanupAttributeContext(v13, v20);
}
