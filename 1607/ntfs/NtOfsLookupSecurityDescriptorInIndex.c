/*
 * XREFs of NtOfsLookupSecurityDescriptorInIndex @ 0x1C010C6DC
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010C3F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapStream @ 0x1C00E776C (NtfsMapStream.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtOfsLookupSecurityDescriptorInIndex(__int64 a1, _DWORD *a2)
{
  unsigned int *v4; // r15
  int v5; // r9d
  LARGE_INTEGER *v6; // rsi
  unsigned int v7; // eax
  ULONG LowPart; // r9d
  BOOL v9; // eax
  int v10; // r9d
  _DWORD *v11; // rdi
  __int64 v12; // [rsp+50h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-C0h] BYREF
  _DWORD *v14; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+68h] [rbp-B0h]
  int v16; // [rsp+70h] [rbp-A8h]
  _DWORD *v17; // [rsp+78h] [rbp-A0h]
  __int64 v18; // [rsp+80h] [rbp-98h]
  LARGE_INTEGER *v19; // [rsp+88h] [rbp-90h]
  __int64 v20; // [rsp+90h] [rbp-88h] BYREF
  int v21; // [rsp+A0h] [rbp-78h]
  LARGE_INTEGER *v22; // [rsp+A8h] [rbp-70h]
  _BYTE v23[48]; // [rsp+B0h] [rbp-68h] BYREF

  v15 = 0LL;
  Bcb = 0LL;
  v14 = 0LL;
  v16 = 8;
  v4 = a2 + 2;
  v17 = a2 + 2;
  while ( !a2[3] )
  {
    LODWORD(v12) = 1;
    NtOfsReadRecords(
      a1,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 120LL),
      (__int64)NtOfsMatchSecurityHash,
      *v4,
      (__int64)&v12,
      (__int64)&v20,
      48,
      v23);
    v18 = 0LL;
    if ( !(_DWORD)v12 )
      break;
    if ( v21 != 20 )
    {
      NtfsAttachCorruption_BadFRS(
        a1,
        2,
        2037255,
        v5,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8LL,
        0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x23001F1607LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 2037255LL);
      NtfsRaiseStatusInternal(
        a1,
        -1073741774,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8,
        0,
        2037255LL);
    }
    v6 = v22;
    v19 = v22;
    v7 = a2[6];
    LowPart = v22[2].LowPart;
    if ( v7 == LowPart && v7 >= 0x14 )
    {
      NtfsMapStream(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v22[1], LowPart, &Bcb, (PVOID *)&v14);
      v9 = EvaluateCurrentState((_DWORD **)&g_Feature_25309497_63979038_FeatureDescriptorDetails);
      v11 = v14;
      if ( v9
        && (*v14 != v6->LowPart
         || v14[1] != v6->HighPart
         || v14[4] != v6[2].LowPart
         || *((_QWORD *)v14 + 1) != v6[1].QuadPart) )
      {
        NtfsAttachCorruption_BadFRS(
          a1,
          2,
          2037304,
          v10,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8LL,
          0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x119001F1638LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 2037304LL);
        NtfsRaiseStatusInternal(
          a1,
          -1073741774,
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL) + 8,
          0,
          2037304LL);
      }
      if ( !memcmp(a2 + 7, v14 + 5, (unsigned int)a2[6] - 20LL) )
      {
        *(_OWORD *)v4 = *(_OWORD *)v11;
        v4[4] = v11[4];
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
  }
  if ( v15 )
    NtOfsFreeReadContext(v15);
}
