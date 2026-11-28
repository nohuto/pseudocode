/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C00D192C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0011AC0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // r8
  __int64 v7; // r9
  _DWORD *v8; // r12
  __int64 v9; // rdx
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // eax
  signed int v16; // esi
  LONGLONG v17; // r12
  _DWORD *v18; // r13
  __int64 v19; // r14
  unsigned int v20; // esi
  unsigned int v21; // r12d
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int v24; // esi
  size_t v26; // [rsp+40h] [rbp-118h]
  char v27; // [rsp+51h] [rbp-107h]
  char v28; // [rsp+52h] [rbp-106h]
  char v29; // [rsp+53h] [rbp-105h]
  signed __int32 v30; // [rsp+54h] [rbp-104h]
  __int64 v31; // [rsp+58h] [rbp-100h]
  LONGLONG v32; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-E8h]
  LONGLONG v34; // [rsp+78h] [rbp-E0h] BYREF
  LONGLONG v35; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+90h] [rbp-C8h]
  __int64 v38; // [rsp+98h] [rbp-C0h]
  _DWORD *v39; // [rsp+A0h] [rbp-B8h]
  int v40[2]; // [rsp+A8h] [rbp-B0h] BYREF
  LONGLONG v41; // [rsp+B0h] [rbp-A8h]
  __int64 v42; // [rsp+B8h] [rbp-A0h]
  __int64 v43[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned int Length; // [rsp+168h] [rbp+10h]
  ULONG v45; // [rsp+170h] [rbp+18h] BYREF
  SIZE_T v46; // [rsp+178h] [rbp+20h]

  v4 = 0;
  v29 = 0;
  v28 = 0;
  v27 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  Length = *(_DWORD *)(v5 + 16);
  LODWORD(v46) = *(_DWORD *)(v5 + 8);
  v8 = NtfsMapUserBuffer(a2, 16);
  v39 = v8;
  v9 = *(_QWORD *)(v5 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v31 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v33 = v11;
    v12 = *(_QWORD *)(v9 + 32);
    v37 = v12;
    v38 = *(_QWORD *)(v10 + 168);
    if ( !v12 )
      goto LABEL_70;
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v37 = 0LL;
    v13 = 1;
    v11 = v33;
  }
  if ( ((unsigned int)(v13 - 2) <= 2 || v13 == 6) && Length >= 8 )
  {
    if ( (unsigned int)v46 < 0x20 )
    {
      v24 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1196637LL);
      LOBYTE(v7) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v7, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1196638LL);
      return v24;
    }
    if ( v13 == 4 )
    {
      v14 = 512LL;
      if ( (*(_WORD *)(v12 + 104) & 0x200) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1196656LL);
        v30 = -1073741790;
        goto LABEL_58;
      }
      NtfsAcquireSharedVcb(a1, v11, 1);
      v28 = 1;
      if ( (*(_DWORD *)(v11 + 4) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1196669LL);
        v30 = -1073741202;
        goto LABEL_58;
      }
      v10 = *(_QWORD *)(v11 + 88);
      v31 = v10;
      v38 = *(_QWORD *)(v10 + 168);
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v10 + 168), v10, 8);
    v27 = 1;
    v15 = *(_DWORD *)(v10 + 496);
    if ( (v15 & 0x10000) != 0 )
      v16 = -1073741202;
    else
      v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v16, 1196692LL);
      NtfsRaiseStatusInternal(a1, v16, 0, 0, 1196692LL);
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(*(volatile void **)(v5 + 32), Length, 1u);
      ProbeForWrite(v8, (unsigned int)v46, 1u);
    }
    v17 = **(_QWORD **)(v5 + 32);
    v41 = v17;
    v18 = v39;
    *v39 = 0;
    *((_QWORD *)v18 + 1) = 0LL;
    if ( (*(_DWORD *)(v31 + 184) & 0x20) == 0 )
    {
      memset(v43, 0, 0x58uLL);
      v29 = 1;
      LODWORD(v26) = 0;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v10 + 168),
              (_DWORD *)(*(_QWORD *)(v10 + 168) + 8LL),
              *(_DWORD *)(v31 + 240),
              (PCUNICODE_STRING)(v31 + 248),
              0LL,
              0,
              0LL,
              v26,
              (__int64)v43) )
      {
        if ( *(_DWORD *)(v31 + 240) != 160 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1196769, v7, *(_QWORD *)(v10 + 168) + 8LL, *(_QWORD *)(v10 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA001242E1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1196769LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 1196769LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_29;
        v23 = 1196778LL;
        goto LABEL_38;
      }
      NtfsUpdateScbFromAttribute(a1, v31, v43[0], v7);
    }
    if ( (*(_DWORD *)(v31 + 184) & 8) != 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_29;
      v23 = 1196799LL;
    }
    else
    {
      LOBYTE(v14) = *(_BYTE *)(v33 + 480);
      v7 = (*(__int64 *)(v31 + 24) >> v14) - 1;
      v42 = v7;
      if ( v17 <= v7 )
      {
        if ( v17 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1196825LL);
          v30 = -1073741811;
          goto LABEL_58;
        }
        NtfsPreloadAllocation(a1, v31, v17, v7);
        v19 = v31 + 384;
        if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v31 + 384, v17, 0LL, (LONGLONG *)v40, &v34, &v32, &v36, &v45) )
        {
          v35 = v17 + *(_QWORD *)v40 - v32;
          *((_QWORD *)v18 + 1) = v35;
          v20 = 0;
          v21 = v46;
          while ( 16 * (v20 + 2) <= v21 )
          {
            v22 = 2LL * v20;
            *(_QWORD *)&v18[2 * v22 + 4] = v32 + v35;
            *(_QWORD *)&v18[2 * v22 + 6] = v34;
            *v18 = ++v20;
            if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v19, &v36, ++v45, &v35, &v34, &v32) )
            {
              v45 = 0;
              if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v19, &v36, 0xFFFFFFFF, &v35, &v34, &v32) )
              {
                v45 = -1;
                *(_QWORD *)(a2 + 56) = (int)(16 * (v20 + 1));
                v30 = 0;
                goto LABEL_58;
              }
            }
          }
          *(_QWORD *)(a2 + 56) = (int)(16 * (v20 + 1));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1196904LL);
          v30 = -2147483643;
          goto LABEL_58;
        }
        if ( NtfsStatusDebugFlags )
        {
          v23 = 1196860LL;
          goto LABEL_38;
        }
LABEL_29:
        v30 = -1073741807;
LABEL_58:
        if ( v27 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v31 + 168), v6);
        if ( v28 )
          ExReleaseResourceLite((PERESOURCE)(v33 + 2232));
        if ( v29 )
          NtfsCleanupAttributeContext(v14, v43);
        if ( NtfsStatusDebugFlags )
        {
          if ( v30 )
            NtfsStatusTraceAndDebugInternal(a1, v30, 1196969LL);
        }
        v24 = v30;
        LOBYTE(v4) = v30 >= 0;
        LOBYTE(v7) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v30, v7, v4);
        return v24;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_29;
      v23 = 1196815LL;
    }
LABEL_38:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, v23);
    goto LABEL_29;
  }
LABEL_70:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1196631LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1196632LL);
  return 3221225485LL;
}
