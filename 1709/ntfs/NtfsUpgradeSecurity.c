/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C0118608
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsAddLink @ 0x1C00EF1CC (NtfsAddLink.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011A920 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsGrowStandardInformation @ 0x1C01676C4 (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rcx
  char *v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 i; // r14
  __int64 result; // rax
  __int64 v11; // rbx
  int v12; // r9d
  __int64 v13; // rcx
  PSLIST_ENTRY Scb; // rax
  _BYTE v15[8]; // [rsp+60h] [rbp-138h] BYREF
  __int64 v16; // [rsp+68h] [rbp-130h]
  UNICODE_STRING v17; // [rsp+70h] [rbp-128h] BYREF
  const void *v18[2]; // [rsp+80h] [rbp-118h] BYREF
  const void *v19[2]; // [rsp+90h] [rbp-108h] BYREF
  int *v20[12]; // [rsp+A0h] [rbp-F8h] BYREF
  _QWORD v21[12]; // [rsp+100h] [rbp-98h] BYREF

  v16 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  memset(v20, 0, 0x58uLL);
  *(_DWORD *)&v17.Length = 0x20000;
  v17.Buffer = (PWCH)&word_1C005C864;
  memset(v21, 0, 0x58uLL);
  v21[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v21[8]) = 7;
  *(_QWORD *)((char *)&v21[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v21[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v21[9]) = aSecure[6];
  if ( NtfsLookupInFileRecord((__int64)a1, v4, (_DWORD *)(v4 + 8), 128, &v17, 0LL, 0, 0LL, 0, (__int64)v20) )
    NtfsDeleteAttributeRecord(a1, v4, 7, v20);
  NtfsCleanupAttributeContext(v5, v20);
  memset(v20, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord((__int64)a1, v4, (_DWORD *)(v4 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
  {
    v7 = (char *)v20[0] + *((unsigned __int16 *)v20[0] + 10);
    if ( v7[64] != 7 || RtlCompareMemory(v7 + 66, (char *)&v21[8] + 2, 0xEuLL) != 14 )
    {
      WORD1(v18[0]) = 2 * (unsigned __int8)v7[64];
      LOWORD(v18[0]) = WORD1(v18[0]);
      v18[1] = v7 + 66;
      NtfsRemoveLink((__int64)a1, v4, *(_QWORD *)(a2 + 32), v18, 0LL, 0LL);
      LOBYTE(v8) = 1;
      NtfsAddLink((__int64)a1, v8, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v21, 0LL, v15, 0LL, 0LL, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v6, v20);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 200;
    if ( i >= a2 + 200 )
      break;
    if ( *(_QWORD *)i )
    {
      v11 = *(_QWORD *)(*(_QWORD *)i + 168LL);
      if ( v11 )
      {
        NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 0, v11, 0LL, 0LL);
        if ( !*(_WORD *)(v11 + 172) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 1191876, v12, v11 + 8, v11, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x17400122FC4LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 1191876LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, v11 + 8, v11, 1191876LL);
        }
        if ( !*(_DWORD *)(v11 + 256) && *(_QWORD *)(v11 + 192) )
        {
          memset(v20, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord((__int64)a1, v11, (_DWORD *)(v11 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v20) )
          {
            LODWORD(v19[0]) = 0x20000;
            v19[1] = &word_1C005C864;
            NtfsDeleteAttributeRecord(a1, v11, 7, v20);
            Scb = NtfsCreateScb((__int64)a1, v11, 80, v19, 1, 0LL, 0LL);
            if ( Scb )
              LODWORD(Scb[31].Next) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v13, v20);
          if ( (*(_DWORD *)(v11 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation(a1, v11);
          if ( !*(_DWORD *)(*(_QWORD *)(v11 + 192) + 12LL) )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
            GetSecurityIdFromSecurityDescriptorUnsafe((int)a1);
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
          }
          *(_DWORD *)(v11 + 256) = *(_DWORD *)(*(_QWORD *)(v11 + 192) + 12LL);
          NtfsUpdateStandardInformation((__int64)a1, v11);
        }
      }
    }
  }
  return result;
}
