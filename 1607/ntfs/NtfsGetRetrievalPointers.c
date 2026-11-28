/*
 * XREFs of NtfsGetRetrievalPointers @ 0x1C00AE1BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextNtfsMcbEntry @ 0x1C00061E0 (NtfsGetNextNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsGetRetrievalPointers(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r13
  _DWORD *v6; // r12
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rdx
  int v11; // ecx
  __int64 v12; // rcx
  int v13; // eax
  signed int v14; // esi
  __int64 v15; // r12
  _DWORD *v16; // r13
  __int64 v17; // rdx
  __int64 v18; // r14
  unsigned int v19; // esi
  unsigned int v20; // r12d
  __int64 v21; // rdx
  int v22; // r9d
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
  __int64 v41; // [rsp+B0h] [rbp-A8h]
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
  v6 = NtfsMapUserBuffer(a2, 16);
  v39 = v6;
  v7 = *(_QWORD *)(v5 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v31 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v33 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    v37 = v10;
    v38 = *(_QWORD *)(v8 + 168);
    if ( !v10 )
      goto LABEL_70;
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v37 = 0LL;
    v11 = 1;
    v9 = v33;
  }
  if ( ((unsigned int)(v11 - 2) <= 2 || v11 == 6) && Length >= 8 )
  {
    if ( (unsigned int)v46 < 0x20 )
    {
      v24 = -1073741789;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 1196600LL);
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741789, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1196601LL);
      return v24;
    }
    if ( v11 == 4 )
    {
      v12 = 512LL;
      if ( (*(_WORD *)(v10 + 104) & 0x200) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1196619LL);
        v30 = -1073741790;
        goto LABEL_58;
      }
      NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v9, 1);
      v28 = 1;
      if ( (*(_DWORD *)(v9 + 4) & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1196632LL);
        v30 = -1073741202;
        goto LABEL_58;
      }
      v8 = *(_QWORD *)(v9 + 88);
      v31 = v8;
      v38 = *(_QWORD *)(v8 + 168);
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v8 + 168), v8, 8);
    v27 = 1;
    v13 = *(_DWORD *)(v8 + 496);
    if ( (v13 & 0x10000) != 0 )
      v14 = -1073741202;
    else
      v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v14, 1196655LL);
      NtfsRaiseStatusInternal(a1, v14, 0, 0, 1196655LL);
    }
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(*(volatile void **)(v5 + 32), Length, 1u);
      ProbeForWrite(v6, (unsigned int)v46, 1u);
    }
    v15 = **(_QWORD **)(v5 + 32);
    v41 = v15;
    v16 = v39;
    *v39 = 0;
    *((_QWORD *)v16 + 1) = 0LL;
    if ( (*(_DWORD *)(v31 + 184) & 0x20) == 0 )
    {
      memset(v43, 0, 0x58uLL);
      v29 = 1;
      LODWORD(v26) = 0;
      if ( !(unsigned __int8)NtfsLookupInFileRecord(
                               a1,
                               *(_QWORD *)(v8 + 168),
                               (int)v31 + 248,
                               0LL,
                               0,
                               0LL,
                               v26,
                               (__int64)v43) )
      {
        if ( *(_DWORD *)(v31 + 240) != 160 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1196732, v22, *(_QWORD *)(v8 + 168) + 8LL, *(_QWORD *)(v8 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1AA001242BCLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1196732LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v8 + 168) + 8, *(_QWORD *)(v8 + 168), 1196732LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_29;
        v23 = 1196741LL;
        goto LABEL_38;
      }
      NtfsUpdateScbFromAttribute(a1);
    }
    if ( (*(_DWORD *)(v31 + 184) & 8) != 0 )
    {
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_29;
      v23 = 1196762LL;
    }
    else
    {
      LOBYTE(v12) = *(_BYTE *)(v33 + 480);
      v17 = (*(__int64 *)(v31 + 24) >> v12) - 1;
      v42 = v17;
      if ( v15 <= v17 )
      {
        if ( v15 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1196788LL);
          v30 = -1073741811;
          goto LABEL_58;
        }
        NtfsPreloadAllocationInternal(a1, v31, 0, v15, v17, 0LL);
        v18 = v31 + 384;
        if ( NtfsLookupNtfsMcbEntryWithSyncFlag(v31 + 384, v15, 0LL, (LONGLONG *)v40, &v34, &v32, &v36, &v45) )
        {
          v35 = v15 + *(_QWORD *)v40 - v32;
          *((_QWORD *)v16 + 1) = v35;
          v19 = 0;
          v20 = v46;
          while ( 16 * (v19 + 2) <= v20 )
          {
            v21 = 2LL * v19;
            *(_QWORD *)&v16[2 * v21 + 4] = v32 + v35;
            *(_QWORD *)&v16[2 * v21 + 6] = v34;
            *v16 = ++v19;
            if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v18, &v36, ++v45, &v35, &v34, &v32) )
            {
              v45 = 0;
              if ( !(unsigned __int8)NtfsGetNextNtfsMcbEntry(v18, &v36, 0xFFFFFFFF, &v35, &v34, &v32) )
              {
                v45 = -1;
                *(_QWORD *)(a2 + 56) = (int)(16 * (v19 + 1));
                v30 = 0;
                goto LABEL_58;
              }
            }
          }
          *(_QWORD *)(a2 + 56) = (int)(16 * (v19 + 1));
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1196867LL);
          v30 = -2147483643;
          goto LABEL_58;
        }
        if ( NtfsStatusDebugFlags )
        {
          v23 = 1196823LL;
          goto LABEL_38;
        }
LABEL_29:
        v30 = -1073741807;
LABEL_58:
        if ( v27 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v31 + 168));
        if ( v28 )
          ExReleaseResourceLite((PERESOURCE)(v33 + 2184));
        if ( v29 )
          NtfsCleanupAttributeContext(v12, v43);
        if ( NtfsStatusDebugFlags )
        {
          if ( v30 )
            NtfsStatusTraceAndDebugInternal(a1, v30, 1196932LL);
        }
        v24 = v30;
        LOBYTE(v4) = v30 >= 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v30, 1u, v4);
        return v24;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_29;
      v23 = 1196778LL;
    }
LABEL_38:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, v23);
    goto LABEL_29;
  }
LABEL_70:
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1196594LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1196595LL);
  return 3221225485LL;
}
