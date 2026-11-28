/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C011FF2C
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00ED1E4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsRemoveLink @ 0x1C00F44B0 (NtfsRemoveLink.c)
 *     NtfsGrowStandardInformation @ 0x1C01461B8 (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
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
  __int64 v14; // [rsp+60h] [rbp-138h] BYREF
  const void *v15[2]; // [rsp+68h] [rbp-130h] BYREF
  const void *v16[2]; // [rsp+78h] [rbp-120h] BYREF
  UNICODE_STRING v17; // [rsp+88h] [rbp-110h] BYREF
  __int64 v18; // [rsp+98h] [rbp-100h]
  int *v19[12]; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v20[12]; // [rsp+100h] [rbp-98h] BYREF

  v18 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  memset(v19, 0, 0x58uLL);
  *(_DWORD *)&v17.Length = 0x20000;
  v17.Buffer = (PWCH)qword_1C014A060;
  memset(v20, 0, 0x58uLL);
  v20[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v20[8]) = 7;
  *(__int64 *)((char *)&v20[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v20[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v20[9]) = aSecure_0[6];
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 128, &v17, 0LL, 0, 0LL, 0, (__int64)v19) )
    NtfsDeleteAttributeRecord(a1, v4, 7, v19);
  NtfsCleanupAttributeContext(v5, v19);
  memset(v19, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
  {
    v7 = (char *)v19[0] + *((unsigned __int16 *)v19[0] + 10);
    if ( v7[64] != 7 || RtlCompareMemory(v7 + 66, (char *)&v20[8] + 2, 0xEuLL) != 14 )
    {
      WORD1(v15[0]) = 2 * (unsigned __int8)v7[64];
      LOWORD(v15[0]) = WORD1(v15[0]);
      v15[1] = v7 + 66;
      NtfsRemoveLink(a1, v4, *(_QWORD *)(a2 + 32), v15, 0LL, 0LL);
      NtfsAddLink(a1, 1, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v20, 0LL, &v14, 0LL, 0LL, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v6, v19);
  for ( i = a2 + 48; ; i += 8LL )
  {
    result = a2 + 192;
    if ( i >= a2 + 192 )
      break;
    if ( *(_QWORD *)i )
    {
      v10 = *(_QWORD *)(*(_QWORD *)i + 168LL);
      if ( v10 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v10, 0LL, 0LL);
        if ( !*(_WORD *)(v10 + 172) )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1191296, v11, v10 + 8, v10);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17400122D80LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1191296);
          NtfsRaiseStatusInternal(a1, -1073741566, v10 + 8, v10, 1191296LL);
        }
        if ( !*(_DWORD *)(v10 + 248) && *(_QWORD *)(v10 + 192) )
        {
          memset(v19, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord(a1, v10, (_DWORD *)(v10 + 8), 80, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
          {
            LODWORD(v16[0]) = 0x20000;
            v16[1] = qword_1C014A060;
            NtfsDeleteAttributeRecord(a1, v10, 7, v19);
            Scb = NtfsCreateScb(a1, v10, 80, v16, 1, 0LL, 0LL);
            if ( Scb )
              LODWORD(Scb[31].Next) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v12, v19);
          if ( (*(_DWORD *)(v10 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation(a1, v10);
          if ( !*(_DWORD *)(*(_QWORD *)(v10 + 192) + 12LL) )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 672));
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, *(_QWORD *)(v10 + 192));
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 672));
          }
          *(_DWORD *)(v10 + 248) = *(_DWORD *)(*(_QWORD *)(v10 + 192) + 12LL);
          NtfsUpdateStandardInformation(a1, v10);
        }
      }
    }
  }
  return result;
}
