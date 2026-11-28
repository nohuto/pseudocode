/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C011AC10
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011A920 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C010C454 (NtfsMapStream.c)
 *     NtOfsFreeReadContext @ 0x1C011AE5C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011AEAC (NtOfsReadRecords.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  unsigned int *v4; // rsi
  int v5; // r9d
  unsigned int v6; // eax
  ULONG LowPart; // r9d
  char *v8; // r14
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  PVOID P; // [rsp+60h] [rbp-A8h]
  char *v12; // [rsp+68h] [rbp-A0h] BYREF
  int v13; // [rsp+70h] [rbp-98h]
  _DWORD *v14; // [rsp+78h] [rbp-90h]
  __int64 v15; // [rsp+80h] [rbp-88h]
  LARGE_INTEGER *v16; // [rsp+88h] [rbp-80h]
  __int64 v17; // [rsp+90h] [rbp-78h] BYREF
  int v18; // [rsp+A0h] [rbp-68h]
  LARGE_INTEGER *v19; // [rsp+A8h] [rbp-60h]
  _BYTE v20[48]; // [rsp+B0h] [rbp-58h] BYREF

  P = 0LL;
  Bcb = 0LL;
  v12 = 0LL;
  v13 = 8;
  v4 = a2 + 2;
  v14 = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v9) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 120LL),
      (__int64)NtOfsMatchSecurityHash,
      *v4,
      (__int64)&v9,
      (__int64)&v17,
      48,
      v20);
    v15 = 0LL;
    if ( !(_DWORD)v9 )
      break;
    if ( v18 != 20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        2037053,
        v5,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8LL,
        0LL,
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F153DLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 2037053LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8,
        0,
        2037053LL);
    }
    v16 = v19;
    v6 = a2[6];
    LowPart = v19[2].LowPart;
    if ( v6 == LowPart && v6 >= 0x14 )
    {
      NtfsMapStream(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v19[1], LowPart, &Bcb, (PVOID *)&v12);
      v8 = v12;
      if ( !memcmp(a2 + 7, v12 + 20, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v4 = *(_OWORD *)v8;
        v4[4] = *((_DWORD *)v8 + 4);
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( P )
    NtOfsFreeReadContext(P);
}
