/*
 * XREFs of NtfsUpgradeSecurity @ 0x1C0144EB0
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveLink @ 0x1C009E338 (NtfsRemoveLink.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsAddLink @ 0x1C00DFBBC (NtfsAddLink.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010C3F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsGrowStandardInformation @ 0x1C0176AEC (NtfsGrowStandardInformation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsUpgradeSecurity(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  unsigned __int64 i; // r14
  __int64 result; // rax
  __int64 v11; // rbx
  int v12; // r9d
  __int64 v14; // rcx
  PSLIST_ENTRY Scb; // rax
  size_t v16; // [rsp+40h] [rbp-158h]
  size_t v17; // [rsp+40h] [rbp-158h]
  size_t v18; // [rsp+40h] [rbp-158h]
  _BYTE v19[8]; // [rsp+60h] [rbp-138h] BYREF
  __int64 v20; // [rsp+68h] [rbp-130h]
  UNICODE_STRING v21; // [rsp+70h] [rbp-128h] BYREF
  const void *v22[2]; // [rsp+80h] [rbp-118h] BYREF
  const void *v23[2]; // [rsp+90h] [rbp-108h] BYREF
  __int64 v24[12]; // [rsp+A0h] [rbp-F8h] BYREF
  _QWORD v25[12]; // [rsp+100h] [rbp-98h] BYREF

  v20 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 104) + 168LL);
  memset(v24, 0, 0x58uLL);
  *(_DWORD *)&v21.Length = 0x20000;
  v21.Buffer = (PWCH)qword_1C014B6D0;
  memset(v25, 0, 0x58uLL);
  v25[0] = *(_QWORD *)(v4 + 8);
  LOBYTE(v25[8]) = 7;
  *(_QWORD *)((char *)&v25[8] + 2) = *(_QWORD *)L"$Secure";
  *(_DWORD *)((char *)&v25[9] + 2) = *(_DWORD *)L"ure";
  HIWORD(v25[9]) = aSecure_0[6];
  LODWORD(v16) = 0;
  if ( NtfsLookupInFileRecord((__int64)a1, v4, (_DWORD *)(v4 + 8), 0x80u, &v21, 0LL, 0, 0LL, v16, (__int64)v24) )
    NtfsDeleteAttributeRecord((__int64)a1, v4, 7, (int **)v24);
  NtfsCleanupAttributeContext(v5, v24);
  memset(v24, 0, 0x58uLL);
  LODWORD(v17) = 0;
  if ( NtfsLookupInFileRecord((__int64)a1, v4, (_DWORD *)(v4 + 8), 0x30u, 0LL, 0LL, 0, 0LL, v17, (__int64)v24) )
  {
    v7 = v24[0] + *(unsigned __int16 *)(v24[0] + 20);
    if ( *(_BYTE *)(v7 + 64) != 7 || RtlCompareMemory((const void *)(v7 + 66), (char *)&v25[8] + 2, 0xEuLL) != 14 )
    {
      WORD1(v22[0]) = 2 * *(unsigned __int8 *)(v7 + 64);
      LOWORD(v22[0]) = WORD1(v22[0]);
      v22[1] = (const void *)(v7 + 66);
      NtfsRemoveLink((__int64)a1, v4, *(_QWORD *)(a2 + 32), v22, 0LL, 0LL);
      LOBYTE(v8) = 1;
      NtfsAddLink((__int64)a1, v8, 0, *(_QWORD *)(a2 + 32), v4, (__int64)v25, 0LL, v19, 0LL, 0LL, 0LL, 0LL);
    }
  }
  NtfsCleanupAttributeContext(v6, v24);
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
          NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 1191802, v12, v11 + 8, v11);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x17400122F7ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 1191802LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, v11 + 8, v11, 1191802LL);
        }
        if ( !*(_DWORD *)(v11 + 248) && *(_QWORD *)(v11 + 192) )
        {
          memset(v24, 0, 0x58uLL);
          LODWORD(v18) = 0;
          if ( NtfsLookupInFileRecord((__int64)a1, v11, (_DWORD *)(v11 + 8), 0x50u, 0LL, 0LL, 0, 0LL, v18, (__int64)v24) )
          {
            LODWORD(v23[0]) = 0x20000;
            v23[1] = qword_1C014B6D0;
            NtfsDeleteAttributeRecord((__int64)a1, v11, 7, (int **)v24);
            Scb = NtfsCreateScb((__int64)a1, v11, 80, v23, 1, 0LL, 0LL);
            if ( Scb )
              LODWORD(Scb[31].Next) |= 0x40u;
          }
          NtfsCleanupAttributeContext(v14, v24);
          if ( (*(_DWORD *)(v11 + 4) & 0x800) == 0 )
            NtfsGrowStandardInformation((int)a1, v11);
          if ( !*(_DWORD *)(*(_QWORD *)(v11 + 192) + 12LL) )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 680));
            GetSecurityIdFromSecurityDescriptorUnsafe(a1, *(_QWORD *)(v11 + 192));
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 680));
          }
          *(_DWORD *)(v11 + 248) = *(_DWORD *)(*(_QWORD *)(v11 + 192) + 12LL);
          NtfsUpdateStandardInformation((__int64)a1, v11);
        }
      }
    }
  }
  return result;
}
