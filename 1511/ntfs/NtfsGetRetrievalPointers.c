/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C00B8EFC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsGetNextNtfsMcbEntry @ 0x1C000B8B0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsMapUserBuffer @ 0x1C0015690 (NtfsMapUserBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // r9
  _DWORD *v7; // r12
  __int64 v8; // rdx
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rcx
  int v14; // eax
  NTSTATUS v15; // esi
  __int64 v16; // r12
  _DWORD *v17; // r13
  __int64 v18; // r14
  unsigned int v19; // esi
  unsigned int v20; // r12d
  __int64 v21; // rdx
  int v22; // r8d
  unsigned int v23; // esi
  char v25; // [rsp+51h] [rbp-107h]
  char v26; // [rsp+52h] [rbp-106h]
  char v27; // [rsp+53h] [rbp-105h]
  NTSTATUS v28; // [rsp+54h] [rbp-104h]
  __int64 v29; // [rsp+58h] [rbp-100h]
  LONGLONG v30; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-E8h]
  LONGLONG v32; // [rsp+78h] [rbp-E0h] BYREF
  LONGLONG v33; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v34; // [rsp+88h] [rbp-D0h] BYREF
  _DWORD *v35; // [rsp+90h] [rbp-C8h]
  int v36[2]; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-B8h]
  __int64 v38; // [rsp+A8h] [rbp-B0h]
  __int64 v39; // [rsp+B0h] [rbp-A8h]
  __int64 v40; // [rsp+B8h] [rbp-A0h]
  _QWORD v41[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned int Length; // [rsp+168h] [rbp+10h]
  ULONG v43; // [rsp+170h] [rbp+18h] BYREF
  SIZE_T v44; // [rsp+178h] [rbp+20h]

  v4 = 0;
  v27 = 0;
  v26 = 0;
  v25 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  Length = *(_DWORD *)(v5 + 16);
  LODWORD(v44) = *(_DWORD *)(v5 + 8);
  v7 = NtfsMapUserBuffer(a2, 16);
  v35 = v7;
  v8 = *(_QWORD *)(v5 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v29 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 176);
    v31 = v10;
    v11 = *(_QWORD *)(v8 + 32);
    v37 = v11;
    v38 = *(_QWORD *)(v9 + 168);
    if ( !v11 )
      goto LABEL_70;
    v12 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v11 = 0LL;
    v37 = 0LL;
    v12 = 1;
    v10 = v31;
  }
  if ( ((unsigned int)(v12 - 2) <= 2 || v12 == 6) && Length >= 8 )
  {
    if ( (unsigned int)v44 < 0x20 )
    {
      v23 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741789, 1195938);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741789, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741789, 1195939);
      return v23;
    }
    if ( v12 == 4 )
    {
      v13 = 512LL;
      if ( (*(_WORD *)(v11 + 104) & 0x200) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1195957);
        v28 = -1073741790;
        goto LABEL_58;
      }
      NtfsAcquireSharedVcb(a1, v10, 1);
      v26 = 1;
      if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1195970);
        v28 = -1073741202;
        goto LABEL_58;
      }
      v9 = *(_QWORD *)(v10 + 88);
      v29 = v9;
      v38 = *(_QWORD *)(v9 + 168);
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v9 + 168), v9, 8);
    v25 = 1;
    v14 = *(_DWORD *)(v9 + 496);
    if ( (v14 & 0x10000) != 0 )
      v15 = -1073741202;
    else
      v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
    if ( v15 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v15, 1195993);
      NtfsRaiseStatusInternal(a1, v15, 0, 0, 1195993LL);
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(*(volatile void **)(v5 + 32), Length, 1u);
      ProbeForWrite(v7, (unsigned int)v44, 1u);
    }
    v16 = **(_QWORD **)(v5 + 32);
    v39 = v16;
    v17 = v35;
    *v35 = 0;
    *((_QWORD *)v17 + 1) = 0LL;
    if ( (*(_DWORD *)(v29 + 184) & 0x20) == 0 )
    {
      memset(v41, 0, 0x58uLL);
      v27 = 1;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(v9 + 168),
                               (PCUNICODE_STRING)(v29 + 248),
                               0LL,
                               0,
                               0LL,
                               0,
                               (__int64)v41) )
      {
        if ( *(_DWORD *)(v29 + 240) != 160 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1196070, v6, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10500124026LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1196070);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1196070LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_29;
        v22 = 1196079;
        goto LABEL_38;
      }
      NtfsUpdateScbFromAttribute(a1, v29, v41[0]);
    }
    if ( (*(_DWORD *)(v29 + 184) & 8) != 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_29;
      v22 = 1196100;
    }
    else
    {
      LOBYTE(v13) = *(_BYTE *)(v31 + 472);
      v6 = (*(__int64 *)(v29 + 24) >> v13) - 1;
      v40 = v6;
      if ( v16 <= v6 )
      {
        if ( v16 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1196126);
          v28 = -1073741811;
          goto LABEL_58;
        }
        NtfsPreloadAllocation(a1, v29, v16, v6);
        v18 = v29 + 384;
        if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v29 + 384, v16, 0LL, (LONGLONG *)v36, &v32, &v30, &v34, &v43) )
        {
          v33 = v16 + *(_QWORD *)v36 - v30;
          *((_QWORD *)v17 + 1) = v33;
          v19 = 0;
          v20 = v44;
          while ( 16 * (v19 + 2) <= v20 )
          {
            v21 = 2LL * v19;
            *(_QWORD *)&v17[2 * v21 + 4] = v30 + v33;
            *(_QWORD *)&v17[2 * v21 + 6] = v32;
            *v17 = ++v19;
            if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v18, &v34, ++v43, &v33, &v32, &v30) )
            {
              v43 = 0;
              if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v18, &v34, 0xFFFFFFFF, &v33, &v32, &v30) )
              {
                v43 = -1;
                *(_QWORD *)(a2 + 56) = (int)(16 * (v19 + 1));
                v28 = 0;
                goto LABEL_58;
              }
            }
          }
          *(_QWORD *)(a2 + 56) = (int)(16 * (v19 + 1));
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -2147483643, 1196205);
          v28 = -2147483643;
          goto LABEL_58;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v22 = 1196161;
          goto LABEL_38;
        }
LABEL_29:
        v28 = -1073741807;
LABEL_58:
        if ( v25 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v29 + 168));
        if ( v26 )
          ExReleaseResourceLite((PERESOURCE)(v31 + 2176));
        if ( v27 )
          NtfsCleanupAttributeContext(v13, v41);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( v28 )
            NtfsStatusTraceAndDebugInternal(a1, v28, 1196270);
        }
        v23 = v28;
        LOBYTE(v4) = v28 >= 0;
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, v28, v6, v4);
        return v23;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_29;
      v22 = 1196116;
    }
LABEL_38:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741807, v22);
    goto LABEL_29;
  }
LABEL_70:
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1195932);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1195933);
  return 3221225485LL;
}
