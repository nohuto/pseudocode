/*
 * XREFs of NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C
 * Callers:
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C0044700 (NtfsPostRepairRequest.c)
 *     NtfsFindIndexEntry @ 0x1C00B6190 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddMsg @ 0x1C01DAE74 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01DC23C (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  _BYTE *PoolWithTag; // r12
  struct _ERESOURCE *v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r8
  unsigned __int8 *v13; // rsi
  bool v14; // cl
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rsi
  __int64 v18; // r8
  char v19; // al
  struct _ERESOURCE *v20; // rsi
  int v21; // eax
  __int64 v22; // rdi
  char v23; // al
  __int64 v24; // rcx
  __int64 v25; // rdi
  unsigned __int8 v26; // al
  char v27; // r12
  struct _ERESOURCE *v28; // rbx
  _DWORD *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rsi
  __int64 v33; // rdi
  struct _ERESOURCE *v34; // rbx
  size_t Size; // [rsp+38h] [rbp-160h]
  size_t v36; // [rsp+40h] [rbp-158h]
  size_t v37; // [rsp+40h] [rbp-158h]
  char v38; // [rsp+51h] [rbp-147h]
  bool v39; // [rsp+52h] [rbp-146h]
  char v40; // [rsp+53h] [rbp-145h] BYREF
  char v41[4]; // [rsp+54h] [rbp-144h] BYREF
  int v42; // [rsp+58h] [rbp-140h]
  __int64 v43; // [rsp+60h] [rbp-138h] BYREF
  __int64 v44; // [rsp+68h] [rbp-130h] BYREF
  __int64 v45; // [rsp+70h] [rbp-128h] BYREF
  int v47[2]; // [rsp+80h] [rbp-118h]
  int v48[2]; // [rsp+88h] [rbp-110h]
  PVOID P; // [rsp+90h] [rbp-108h]
  PSLIST_ENTRY Scb; // [rsp+98h] [rbp-100h]
  PVOID Bcb; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v53; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v54; // [rsp+B8h] [rbp-E0h]
  __int64 v55; // [rsp+C0h] [rbp-D8h]
  __int64 v56; // [rsp+C8h] [rbp-D0h]
  struct _ERESOURCE *v57; // [rsp+D0h] [rbp-C8h]
  __int16 v58; // [rsp+D8h] [rbp-C0h] BYREF
  __int16 v59; // [rsp+DAh] [rbp-BEh]
  __int64 v60; // [rsp+E0h] [rbp-B8h]
  __int16 v61; // [rsp+E8h] [rbp-B0h] BYREF
  __int16 v62; // [rsp+EAh] [rbp-AEh]
  __int64 v63; // [rsp+F0h] [rbp-A8h]
  __int64 v64; // [rsp+F8h] [rbp-A0h]
  __int64 v65[19]; // [rsp+100h] [rbp-98h] BYREF
  char v66; // [rsp+1A8h] [rbp+10h] BYREF
  char v67; // [rsp+1B8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v56 = v6;
  v7 = *(_QWORD *)(v6 + 32);
  v55 = v7;
  v45 = 0LL;
  v53 = 0LL;
  Bcb = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  v43 = 0LL;
  Scb = 0LL;
  v38 = 0;
  v44 = 0LL;
  v52 = 0LL;
  v9 = *(struct _ERESOURCE **)(a1 + 64);
  *(_QWORD *)v48 = v9;
  v57 = v9;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  v10 = v6 + 2 * (*(unsigned __int8 *)(v6 + 45) + 24LL);
  v54 = v10;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    v62 = 2 * *(unsigned __int8 *)(v6 + 45);
    v61 = v62;
    v63 = v6 + 46;
    v59 = 2 * *(unsigned __int8 *)(v10 + 64);
    v58 = v59;
    v60 = v10 + 66;
    NtfsRepairLogAddMsg(
      a3,
      25017LL,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v61,
      &v58,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( v7 == v45 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3034367LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034367LL);
  }
  v11 = NtfsTryOpenFcb(a1, v9, 12, &v43, v7);
  v42 = v11;
  if ( v11 == -1073741275 || v11 == -1073741807 )
    goto LABEL_57;
  if ( v11 < 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x40uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v42, 3034412LL);
    NtfsRaiseStatusInternal(a1, v42, 0, 0, 3034412LL);
  }
  Scb = NtfsCreateScb(a1, v43, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
  if ( !Scb )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 3034434LL);
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3034434LL);
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v38 = 1;
  if ( !(unsigned __int8)NtfsFindIndexEntry(a1, (__int64)Scb, v54, 0, 0LL, &Bcb, &v53, 0LL) )
  {
LABEL_57:
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
  }
  else
  {
    v13 = (unsigned __int8 *)(v53 + 16);
    v64 = v53 + 16;
    v14 = v7 != *(_QWORD *)(v53 + 16);
    v47[0] = v14;
    v39 = v14;
    v15 = *(_QWORD *)v53;
    v45 = *(_QWORD *)v53;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int8 *)(v53 + 80) + 66, 0x4846744Eu);
    P = PoolWithTag;
    memmove(PoolWithTag, v13, 2LL * v13[64] + 66);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1), v16);
    v38 = 0;
    v17 = v43;
    if ( v43 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v43 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v17 + 88) + 624LL));
      NtfsTeardownStructures(a1, v43, 0LL, 0, v41);
      if ( !v41[0] )
        NtfsReleaseFcb(a1, v43, v18);
      v43 = 0LL;
      v7 = v55;
      PoolWithTag = P;
      v19 = v39;
      v15 = v45;
    }
    else
    {
      v19 = v47[0];
    }
    v20 = *(struct _ERESOURCE **)v48;
    if ( !v19 )
    {
      v21 = NtfsTryOpenFcb(a1, *(struct _ERESOURCE **)v48, 15, &v44, v15);
      v42 = v21;
      if ( v21 != -1073741807 && v21 != -1073741275 )
      {
        if ( v21 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v42, 3034578LL);
          NtfsRaiseStatusInternal(a1, v42, 0, 0, 3034578LL);
        }
        v40 = 0;
        memset(v65, 0, 0x58uLL);
        v22 = v44;
        *(_QWORD *)v47 = v44;
        LODWORD(v36) = 0;
        v23 = NtfsLookupInFileRecord(a1, v44, (_DWORD *)(v44 + 8), 48, 0LL, 0LL, 0, 0LL, v36, (__int64)v65);
        while ( 1 )
        {
          v24 = 0LL;
          if ( !v23 )
            break;
          v25 = v65[0] + *(unsigned __int16 *)(v65[0] + 20);
          if ( *(_QWORD *)v25 == v7 && *(_DWORD *)v25 == *(_DWORD *)PoolWithTag )
          {
            v26 = *(_BYTE *)(v25 + 64);
            if ( v26 == PoolWithTag[64]
              && !memcmp((const void *)(v25 + 66), PoolWithTag + 66, 2LL * v26)
              && *(_BYTE *)(v25 + 65) == PoolWithTag[65] )
            {
              v27 = 1;
              v22 = *(_QWORD *)v47;
              goto LABEL_47;
            }
          }
          if ( v65[5] )
          {
            LODWORD(Size) = 0;
            v22 = *(_QWORD *)v47;
            v23 = NtfsLookupExternalAttribute(a1, *(__int64 *)v47, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v65);
          }
          else
          {
            LODWORD(v37) = 0;
            v22 = *(_QWORD *)v47;
            v23 = NtfsLookupInFileRecord(a1, *(__int64 *)v47, 0LL, 48, 0LL, 0LL, 0, 0LL, v37, (__int64)v65);
          }
        }
        v27 = 0;
LABEL_47:
        NtfsCleanupAttributeContext(v24, v65);
        v28 = *(struct _ERESOURCE **)v48;
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)v48 + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v22 + 28));
        ExReleaseResourceLite(v28 + 6);
        NtfsTeardownStructures(a1, v44, 0LL, 0, &v40);
        if ( !v40 )
          NtfsReleaseFcb(a1, v44, v12);
        v44 = 0LL;
        if ( v27 )
        {
          *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
          PoolWithTag = P;
          goto LABEL_58;
        }
        PoolWithTag = P;
        v20 = *(struct _ERESOURCE **)v48;
      }
    }
    NtfsRepairDeleteIndexEntryByName(a1, (__int64)&v45, a3);
    if ( (*(_BYTE *)(v56 + 2) & 2) != 0 && !WORD2(v45) )
    {
      v42 = NtfsInitializeIrpContext(0LL, 0, 0, (void **)&v52);
      if ( v42 >= 0 )
      {
        v29 = (_DWORD *)v52;
        NtfsSetIrpContextVcb(v52, (__int64)v20);
        v29[4] = -1073741566;
        NtfsAttachCorruption_BadFRS(v30, 0x1002u, 3034726, v31, &v45, 0LL);
        NtfsAttachRepairInfoPriv((__int64)v29, 65792, 0LL, (_LIST_ENTRY *)0x162002E4E66LL);
        if ( *((_QWORD *)v29 + 43) )
          NtfsPostRepairRequest((__int64)v29, 0LL);
      }
    }
  }
LABEL_58:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v38 )
    NtfsReleaseFcb(a1, *((_QWORD *)&Scb[10].Next + 1), v12);
  v32 = v43;
  if ( v43 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v43 + 88) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v32 + 28));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v32 + 88) + 624LL));
    NtfsTeardownStructures(a1, v43, 0LL, 0, &v67);
    if ( !v67 )
      NtfsReleaseFcb(a1, v43, v12);
  }
  v33 = v44;
  if ( v44 )
  {
    v66 = 0;
    v34 = *(struct _ERESOURCE **)v48;
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)v48 + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 28));
    ExReleaseResourceLite(v34 + 6);
    NtfsTeardownStructures(a1, v44, 0LL, 0, &v66);
    if ( !v66 )
      NtfsReleaseFcb(a1, v44, v12);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v52 )
    NtfsCleanupIrpContext(v52, 0LL, v12);
}
