/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C011E610
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsAddLink @ 0x1C00E19D8 (NtfsAddLink.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00E9090 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsGrowStandardInformation @ 0x1C015ABD0 (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *v7; // rbx
  unsigned __int64 i; // r14
  __int64 result; // rax
  __int64 v10; // rbx
  int v11; // r9d
  __int64 v12; // rcx
  PSLIST_ENTRY Scb; // rax
  size_t v14; // [rsp+40h] [rbp-158h]
  size_t v15; // [rsp+40h] [rbp-158h]
  size_t v16; // [rsp+40h] [rbp-158h]
  __int64 v17[2]; // [rsp+60h] [rbp-138h] BYREF
  UNICODE_STRING v18; // [rsp+70h] [rbp-128h] BYREF
  const void *v19[2]; // [rsp+80h] [rbp-118h] BYREF
  const void *v20[2]; // [rsp+90h] [rbp-108h] BYREF
  PVOID v21[12]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v22[12]; // [rsp+100h] [rbp-98h] BYREF

  v17[1] = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  memset(v21, 0, 0x58uLL);
  *(_DWORD *)&v18.Length = 0x20000;
  v18.Buffer = (PWCH)&unk_1C00579C4;
  memset(v22, 0, 0x58uLL);
  v22[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v22[8]) = 7;
  *(__int64 *)((char *)&v22[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v22[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v22[9]) = aSecure[6];
  LODWORD(v14) = 0;
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 128, &v18, 0LL, 0, 0LL, v14, (__int64)v21) )
    NtfsDeleteAttributeRecord(a1, v4, 7, v21);
  NtfsCleanupAttributeContext(v5, v21);
  memset(v21, 0, 0x58uLL);
  LODWORD(v15) = 0;
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 48, 0LL, 0LL, 0, 0LL, v15, (__int64)v21) )
  {
    v7 = (char *)v21[0] + *((unsigned __int16 *)v21[0] + 10);
    if ( v7[64] != 7 || RtlCompareMemory(v7 + 66, (char *)&v22[8] + 2, 0xEuLL) != 14 )
    {
      WORD1(v19[0]) = 2 * (unsigned __int8)v7[64];
      LOWORD(v19[0]) = WORD1(v19[0]);
      v19[1] = v7 + 66;
      NtfsRemoveLink(a1, v4, *(_QWORD *)(a2 + 32), v19, 0LL, 0LL);
      NtfsAddLink(a1, 1, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v22, 0LL, v17, 0LL, 0LL, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v6, v21);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 200;
    if ( i >= a2 + 200 )
      break;
    if ( *(_QWORD *)i )
    {
      v10 = *(_QWORD *)(*(_QWORD *)i + 168LL);
      if ( v10 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v10, 0LL, 0LL);
        if ( !*(_WORD *)(v10 + 172) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1191775, v11, v10 + 8, v10);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17400122F5FLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1191775LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 1191775LL);
        }
        if ( !*(_DWORD *)(v10 + 256) && *(_QWORD *)(v10 + 192) )
        {
          memset(v21, 0, 0x58uLL);
          LODWORD(v16) = 0;
          if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 80, 0LL, 0LL, 0, 0LL, v16, (__int64)v21) )
          {
            LODWORD(v20[0]) = 0x20000;
            v20[1] = &unk_1C00579C4;
            NtfsDeleteAttributeRecord(a1, v10, 7, v21);
            Scb = NtfsCreateScb(a1, v10, 80, v20, 1, 0LL, 0LL);
            if ( Scb )
              LODWORD(Scb[31].Next) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v12, v21);
          if ( (*(_DWORD *)(v10 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation(a1, v10);
          if ( !*(_DWORD *)(*(_QWORD *)(v10 + 192) + 12LL) )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, *(_QWORD *)(v10 + 192));
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
          }
          *(_DWORD *)(v10 + 256) = *(_DWORD *)(*(_QWORD *)(v10 + 192) + 12LL);
          NtfsUpdateStandardInformation(a1, v10);
        }
      }
    }
  }
  return result;
}
