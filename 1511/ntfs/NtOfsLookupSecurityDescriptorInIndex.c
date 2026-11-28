/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C00ED4D0
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00ED1E4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00B2A6C (NtfsMapStream.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00ED758 (NtOfsReadRecords.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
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
  __int64 v11; // [rsp+60h] [rbp-A8h]
  char *v12; // [rsp+68h] [rbp-A0h] BYREF
  int v13; // [rsp+70h] [rbp-98h]
  _DWORD *v14; // [rsp+78h] [rbp-90h]
  __int64 v15; // [rsp+80h] [rbp-88h]
  LARGE_INTEGER *v16; // [rsp+88h] [rbp-80h]
  __int64 v17; // [rsp+90h] [rbp-78h] BYREF
  int v18; // [rsp+A0h] [rbp-68h]
  LARGE_INTEGER *v19; // [rsp+A8h] [rbp-60h]
  _BYTE v20[48]; // [rsp+B0h] [rbp-58h] BYREF

  v11 = 0LL;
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
      NtfsAttachCorruption_BadFRS(
        a1,
        2,
        2036493,
        v5,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8LL,
        0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F130DLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741774, 2036493);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8,
        0,
        2036493LL);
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
  if ( v11 )
    NtOfsFreeReadContext(v11);
}
