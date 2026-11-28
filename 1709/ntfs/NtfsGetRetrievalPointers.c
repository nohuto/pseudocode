/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C0106AE4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C0015C40 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r13
  __int64 v6; // r9
  _DWORD *v7; // r12
  __int64 v8; // rcx
  __int64 v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rcx
  int v12; // edx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // esi
  LONGLONG v16; // r12
  _DWORD *v17; // r13
  __int64 v18; // r14
  unsigned int v19; // esi
  unsigned int v20; // r12d
  __int64 v21; // rdx
  __int64 v22; // r8
  __int16 v23; // ax
  unsigned int v24; // esi
  char v26; // [rsp+51h] [rbp-107h]
  char v27; // [rsp+52h] [rbp-106h]
  char v28; // [rsp+53h] [rbp-105h]
  int v29; // [rsp+54h] [rbp-104h]
  __int64 v30; // [rsp+58h] [rbp-100h]
  LONGLONG v31; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-F0h]
  unsigned int v33; // [rsp+70h] [rbp-E8h]
  LONGLONG v34; // [rsp+78h] [rbp-E0h] BYREF
  LONGLONG v35; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+90h] [rbp-C8h]
  _DWORD *v38; // [rsp+98h] [rbp-C0h]
  int v39[2]; // [rsp+A0h] [rbp-B8h] BYREF
  LONGLONG v40; // [rsp+A8h] [rbp-B0h]
  __int64 v41; // [rsp+B0h] [rbp-A8h]
  __int64 v42[19]; // [rsp+C0h] [rbp-98h] BYREF
  unsigned int Length; // [rsp+168h] [rbp+10h]
  ULONG v44; // [rsp+170h] [rbp+18h] BYREF
  SIZE_T v45; // [rsp+178h] [rbp+20h]

  v4 = 0;
  v28 = 0;
  v27 = 0;
  v26 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  v5 = *(_QWORD *)(a2 + 184);
  Length = *(_DWORD *)(v5 + 16);
  LODWORD(v45) = *(_DWORD *)(v5 + 8);
  v7 = NtfsMapUserBuffer(a2, 16);
  v38 = v7;
  v8 = *(_QWORD *)(v5 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v30 = v9;
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 176);
    v32 = v10;
    v11 = *(_QWORD *)(v8 + 32);
    v37 = v11;
    if ( !v11 )
      goto LABEL_70;
    v12 = *(unsigned __int8 *)(v11 + 88);
  }
  else
  {
    v11 = 0LL;
    v37 = 0LL;
    v12 = 1;
    v10 = v32;
  }
  if ( ((unsigned int)(v12 - 2) <= 2 || v12 == 6) && Length >= 8 )
  {
    if ( (unsigned int)v45 < 0x20 )
    {
      v24 = -1073741789;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225507LL, 1196719LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1196720LL);
      return v24;
    }
    if ( v12 == 4 )
    {
      v23 = *(_WORD *)(v11 + 104);
      v13 = 512LL;
      if ( (v23 & 0x200) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1196738LL);
        v29 = -1073741790;
        goto LABEL_58;
      }
      NtfsAcquireSharedVcb(a1, v10, 1);
      v27 = 1;
      if ( (*(_DWORD *)(v10 + 4) & 1) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 1196751LL);
        v29 = -1073741202;
        goto LABEL_58;
      }
      v9 = *(_QWORD *)(v10 + 88);
      v30 = v9;
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v9 + 168), v9, 8);
    v26 = 1;
    v14 = *(_DWORD *)(v9 + 496);
    if ( (v14 & 0x10000) != 0 )
      v15 = -1073741202;
    else
      v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
    if ( v15 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v15, 1196774LL);
      NtfsRaiseStatusInternal(a1, v15, 0, 0, 1196774LL);
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(*(volatile void **)(v5 + 32), Length, 1u);
      ProbeForWrite(v7, (unsigned int)v45, 1u);
    }
    v16 = **(_QWORD **)(v5 + 32);
    v40 = v16;
    v17 = v38;
    *v38 = 0;
    *((_QWORD *)v17 + 1) = 0LL;
    if ( (*(_DWORD *)(v30 + 184) & 0x20) == 0 )
    {
      memset(v42, 0, 0x58uLL);
      v28 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v9 + 168),
              (_DWORD *)(*(_QWORD *)(v9 + 168) + 8LL),
              *(_DWORD *)(v30 + 240),
              (PCUNICODE_STRING)(v30 + 248),
              0LL,
              0,
              0LL,
              0,
              (__int64)v42) )
      {
        if ( *(_DWORD *)(v30 + 240) != 160 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1196851, v6, *(_QWORD *)(v9 + 168) + 8LL, *(_QWORD *)(v9 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA00124333LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1196851LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v9 + 168) + 8, *(_QWORD *)(v9 + 168), 1196851LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_29;
        v22 = 1196860LL;
        goto LABEL_38;
      }
      NtfsUpdateScbFromAttribute(a1, v30, v42[0], v6);
    }
    if ( (*(_DWORD *)(v30 + 184) & 8) != 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_29;
      v22 = 1196881LL;
    }
    else
    {
      LOBYTE(v13) = *(_BYTE *)(v32 + 480);
      v6 = (*(__int64 *)(v30 + 24) >> v13) - 1;
      v41 = v6;
      if ( v16 <= v6 )
      {
        if ( v16 < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1196907LL);
          v29 = -1073741811;
          goto LABEL_58;
        }
        NtfsPreloadAllocation(a1, v30, v16, v6);
        v18 = v30 + 384;
        if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v30 + 384, v16, 0LL, (LONGLONG *)v39, &v34, &v31, &v36, &v44) )
        {
          v35 = v16 + *(_QWORD *)v39 - v31;
          *((_QWORD *)v17 + 1) = v35;
          v19 = 0;
          v33 = 0;
          v20 = v45;
          while ( 16 * (v19 + 2) <= v20 )
          {
            v21 = 2LL * v19;
            *(_QWORD *)&v17[2 * v21 + 4] = v31 + v35;
            *(_QWORD *)&v17[2 * v21 + 6] = v34;
            *v17 = ++v19;
            v33 = v19;
            if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v18, &v36, ++v44, &v35, &v34, &v31) )
            {
              v44 = 0;
              if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v18, &v36, 0xFFFFFFFF, &v35, &v34, &v31) )
              {
                v44 = -1;
                *(_QWORD *)(a2 + 56) = (int)(16 * (v19 + 1));
                v29 = 0;
                goto LABEL_58;
              }
            }
          }
          *(_QWORD *)(a2 + 56) = (int)(16 * (v19 + 1));
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1196986LL);
          v29 = -2147483643;
          goto LABEL_58;
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v22 = 1196942LL;
          goto LABEL_38;
        }
LABEL_29:
        v29 = -1073741807;
LABEL_58:
        if ( v26 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v30 + 168));
        if ( v27 )
          ExReleaseResourceLite((PERESOURCE)(v32 + 2232));
        if ( v28 )
          NtfsCleanupAttributeContext(v13, v42);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( v29 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v29, 1197051LL);
        }
        v24 = v29;
        LOBYTE(v4) = v29 >= 0;
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v29, v6, v4);
        return v24;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_29;
      v22 = 1196897LL;
    }
LABEL_38:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, v22);
    goto LABEL_29;
  }
LABEL_70:
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1196713LL);
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1196714LL);
  return 3221225485LL;
}
