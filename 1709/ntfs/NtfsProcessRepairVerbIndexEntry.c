/*
 * XREFs of NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460
 * Callers:
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C0048134 (NtfsPostRepairRequest.c)
 *     NtfsFindIndexEntry @ 0x1C00B9B30 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddMsg @ 0x1C01ECC70 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01EE064 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  _BYTE *PoolWithTag; // r12
  struct _ERESOURCE *v9; // rsi
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int8 *v12; // rsi
  bool v13; // cl
  __int64 v14; // rdi
  __int64 v15; // rsi
  char v16; // al
  struct _ERESOURCE *v17; // rsi
  int v18; // eax
  __int64 v19; // rdi
  char v20; // al
  __int64 v21; // rcx
  __int64 v22; // rdi
  unsigned __int8 v23; // al
  char v24; // r12
  struct _ERESOURCE *v25; // rbx
  _DWORD *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rsi
  __int64 v30; // rdi
  struct _ERESOURCE *v31; // rbx
  size_t Size; // [rsp+38h] [rbp-160h]
  char v33; // [rsp+51h] [rbp-147h]
  bool v34; // [rsp+52h] [rbp-146h]
  char v35; // [rsp+53h] [rbp-145h] BYREF
  char v36[4]; // [rsp+54h] [rbp-144h] BYREF
  unsigned int v37; // [rsp+58h] [rbp-140h]
  __int64 v38; // [rsp+60h] [rbp-138h] BYREF
  __int64 v39; // [rsp+68h] [rbp-130h] BYREF
  __int64 v40; // [rsp+70h] [rbp-128h] BYREF
  int v42[2]; // [rsp+80h] [rbp-118h]
  struct _ERESOURCE *v43; // [rsp+88h] [rbp-110h]
  PVOID P; // [rsp+90h] [rbp-108h]
  PSLIST_ENTRY Scb; // [rsp+98h] [rbp-100h]
  PVOID Bcb; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-F0h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-E0h]
  __int64 v50; // [rsp+C0h] [rbp-D8h]
  __int64 v51; // [rsp+C8h] [rbp-D0h]
  struct _ERESOURCE *v52; // [rsp+D0h] [rbp-C8h]
  __int16 v53; // [rsp+D8h] [rbp-C0h] BYREF
  __int16 v54; // [rsp+DAh] [rbp-BEh]
  __int64 v55; // [rsp+E0h] [rbp-B8h]
  __int16 v56; // [rsp+E8h] [rbp-B0h] BYREF
  __int16 v57; // [rsp+EAh] [rbp-AEh]
  __int64 v58; // [rsp+F0h] [rbp-A8h]
  __int64 v59; // [rsp+F8h] [rbp-A0h]
  __int64 v60[19]; // [rsp+100h] [rbp-98h] BYREF
  char v61; // [rsp+1A8h] [rbp+10h] BYREF
  char v62; // [rsp+1B8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v51 = v6;
  v7 = *(_QWORD *)(v6 + 32);
  v50 = v7;
  v40 = 0LL;
  v48 = 0LL;
  Bcb = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  v38 = 0LL;
  Scb = 0LL;
  v33 = 0;
  v39 = 0LL;
  v47 = 0LL;
  v9 = (struct _ERESOURCE *)a1[8];
  v43 = v9;
  v52 = v9;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  v10 = 2 * (unsigned int)*(unsigned __int8 *)(v6 + 45) + 16 + v6 + 32;
  v49 = v10;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    v57 = 2 * *(unsigned __int8 *)(v6 + 45);
    v56 = v57;
    v58 = v6 + 46;
    v54 = 2 * *(unsigned __int8 *)(v10 + 64);
    v53 = v54;
    v55 = v10 + 66;
    NtfsRepairLogAddMsg(
      a3,
      25017LL,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v56,
      &v53,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( v7 == v40 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 3034401LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 3034401LL);
  }
  v11 = NtfsTryOpenFcb((__int64)a1, v9, 12, &v38, v7);
  v37 = v11;
  if ( v11 == -1073741275 || v11 == -1073741807 )
    goto LABEL_57;
  if ( v11 < 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x40uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, v37, 3034446LL);
    NtfsRaiseStatusInternal((__int64)a1, v37, 0, 0, 3034446LL);
  }
  Scb = NtfsCreateScb((__int64)a1, v38, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
  if ( !Scb )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 3034468LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 3034468LL);
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v33 = 1;
  if ( !(unsigned __int8)NtfsFindIndexEntry((__int64)a1, (__int64)Scb, v49, 0, 0LL, &Bcb, &v48, 0LL) )
  {
LABEL_57:
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
  }
  else
  {
    v12 = (unsigned __int8 *)(v48 + 16);
    v59 = v48 + 16;
    v13 = v7 != *(_QWORD *)(v48 + 16);
    v42[0] = v13;
    v34 = v13;
    v14 = *(_QWORD *)v48;
    v40 = *(_QWORD *)v48;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int8 *)(v48 + 80) + 66, 0x4846744Eu);
    P = PoolWithTag;
    memmove(PoolWithTag, v12, 2LL * v12[64] + 66);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb((__int64)a1, *((_QWORD *)&Scb[10].Next + 1));
    v33 = 0;
    v15 = v38;
    if ( v38 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v38 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v15 + 88) + 624LL));
      NtfsTeardownStructures((__int64)a1, v38, 0LL, 0, v36);
      if ( !v36[0] )
        NtfsReleaseFcb((__int64)a1, v38);
      v38 = 0LL;
      v7 = v50;
      PoolWithTag = P;
      v16 = v34;
      v14 = v40;
    }
    else
    {
      v16 = v42[0];
    }
    v17 = v43;
    if ( !v16 )
    {
      v18 = NtfsTryOpenFcb((__int64)a1, v43, 15, &v39, v14);
      v37 = v18;
      if ( v18 != -1073741807 && v18 != -1073741275 )
      {
        if ( v18 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, v37, 3034612LL);
          NtfsRaiseStatusInternal((__int64)a1, v37, 0, 0, 3034612LL);
        }
        v35 = 0;
        memset(v60, 0, 0x58uLL);
        v19 = v39;
        *(_QWORD *)v42 = v39;
        v20 = NtfsLookupInFileRecord((__int64)a1, v39, (_DWORD *)(v39 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
        while ( 1 )
        {
          v21 = 0LL;
          if ( !v20 )
            break;
          v22 = v60[0] + *(unsigned __int16 *)(v60[0] + 20);
          if ( *(_QWORD *)v22 == v7 && *(_DWORD *)v22 == *(_DWORD *)PoolWithTag )
          {
            v23 = *(_BYTE *)(v22 + 64);
            if ( v23 == PoolWithTag[64]
              && !memcmp((const void *)(v22 + 66), PoolWithTag + 66, 2LL * v23)
              && *(_BYTE *)(v22 + 65) == PoolWithTag[65] )
            {
              v24 = 1;
              v19 = *(_QWORD *)v42;
              goto LABEL_47;
            }
          }
          if ( v60[5] )
          {
            LODWORD(Size) = 0;
            v19 = *(_QWORD *)v42;
            v20 = NtfsLookupExternalAttribute((__int64)a1, *(__int64 *)v42, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v60);
          }
          else
          {
            v19 = *(_QWORD *)v42;
            v20 = NtfsLookupInFileRecord((__int64)a1, *(__int64 *)v42, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v60);
          }
        }
        v24 = 0;
LABEL_47:
        NtfsCleanupAttributeContext(v21, v60);
        v25 = v43;
        ExAcquireResourceSharedLite(v43 + 6, 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
        ExReleaseResourceLite(v25 + 6);
        NtfsTeardownStructures((__int64)a1, v39, 0LL, 0, &v35);
        if ( !v35 )
          NtfsReleaseFcb((__int64)a1, v39);
        v39 = 0LL;
        if ( v24 )
        {
          *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
          PoolWithTag = P;
          goto LABEL_58;
        }
        PoolWithTag = P;
        v17 = v43;
      }
    }
    NtfsRepairDeleteIndexEntryByName((int)a1, (__int64)&v40, a3);
    if ( (*(_BYTE *)(v51 + 2) & 2) != 0 && !WORD2(v40) )
    {
      v37 = NtfsInitializeIrpContext(0LL, 0, 0, (void **)&v47);
      if ( (v37 & 0x80000000) == 0 )
      {
        v26 = (_DWORD *)v47;
        NtfsSetIrpContextVcb(v47, (__int64)v17);
        v26[4] = -1073741566;
        NtfsAttachCorruption_BadOrOrphanFRS(v27, 0x1002u, 3034760, v28, (int *)&v40, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)v26, 65792, 0LL, (_LIST_ENTRY *)0x162002E4E88LL);
        if ( *((_QWORD *)v26 + 43) )
          NtfsPostRepairRequest((__int64)v26, 0LL);
      }
    }
  }
LABEL_58:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v33 )
    NtfsReleaseFcb((__int64)a1, *((_QWORD *)&Scb[10].Next + 1));
  v29 = v38;
  if ( v38 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v38 + 88) + 624LL), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v29 + 28));
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v29 + 88) + 624LL));
    NtfsTeardownStructures((__int64)a1, v38, 0LL, 0, &v62);
    if ( !v62 )
      NtfsReleaseFcb((__int64)a1, v38);
  }
  v30 = v39;
  if ( v39 )
  {
    v61 = 0;
    v31 = v43;
    ExAcquireResourceSharedLite(v43 + 6, 1u);
    _InterlockedDecrement((volatile signed __int32 *)(v30 + 28));
    ExReleaseResourceLite(v31 + 6);
    NtfsTeardownStructures((__int64)a1, v39, 0LL, 0, &v61);
    if ( !v61 )
      NtfsReleaseFcb((__int64)a1, v39);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v47 )
    NtfsCleanupIrpContext(v47, 0LL);
}
