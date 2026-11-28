/*
 * XREFs of NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C
 * Callers:
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C0041CA8 (NtfsPostRepairRequest.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsFindIndexEntry @ 0x1C00B3DD0 (NtfsFindIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BC300 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogAddMsg @ 0x1C01BDC38 (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C01BF288 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  _DWORD *v8; // rsi
  __int64 v9; // r12
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r12
  PSLIST_ENTRY Scb; // rax
  __int64 v14; // rdi
  __int64 v15; // rbx
  unsigned __int8 *v16; // rsi
  __int64 v17; // rdi
  int v18; // eax
  char v19; // di
  __int64 v20; // rsi
  char v21; // al
  __int64 v22; // rcx
  __int64 v23; // rdi
  unsigned __int8 v24; // al
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rdi
  size_t Size; // [rsp+38h] [rbp-150h]
  size_t v31; // [rsp+40h] [rbp-148h]
  size_t v32; // [rsp+40h] [rbp-148h]
  char v33; // [rsp+50h] [rbp-138h]
  char v34; // [rsp+52h] [rbp-136h] BYREF
  char v35[5]; // [rsp+53h] [rbp-135h] BYREF
  __int64 v36; // [rsp+58h] [rbp-130h]
  PSLIST_ENTRY v37; // [rsp+60h] [rbp-128h]
  int v38[2]; // [rsp+68h] [rbp-120h]
  __int64 v39; // [rsp+70h] [rbp-118h] BYREF
  PVOID P; // [rsp+78h] [rbp-110h]
  __int64 v41; // [rsp+80h] [rbp-108h] BYREF
  int v42[2]; // [rsp+88h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v44; // [rsp+98h] [rbp-F0h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-E8h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-E0h]
  __int64 v47; // [rsp+B0h] [rbp-D8h]
  __int64 v48; // [rsp+B8h] [rbp-D0h]
  __int64 v49; // [rsp+C0h] [rbp-C8h]
  __int16 v50; // [rsp+C8h] [rbp-C0h] BYREF
  __int16 v51; // [rsp+CAh] [rbp-BEh]
  __int64 v52; // [rsp+D0h] [rbp-B8h]
  __int16 v53; // [rsp+D8h] [rbp-B0h] BYREF
  __int16 v54; // [rsp+DAh] [rbp-AEh]
  __int64 v55; // [rsp+E0h] [rbp-A8h]
  __int64 v56[19]; // [rsp+F0h] [rbp-98h] BYREF
  char v57; // [rsp+198h] [rbp+10h] BYREF
  char v58; // [rsp+1A8h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v48 = v6;
  v7 = *(_QWORD *)(v6 + 32);
  v47 = v7;
  v36 = 0LL;
  v45 = 0LL;
  Bcb = 0LL;
  P = 0LL;
  v41 = 0LL;
  v37 = 0LL;
  v33 = 0;
  *(_QWORD *)v42 = 0LL;
  v8 = 0LL;
  v39 = 0LL;
  v9 = a1[8];
  *(_QWORD *)v38 = v9;
  v49 = v9;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != *(_QWORD *)L"$I30" )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  v10 = v6 + 2 * (unsigned int)*(unsigned __int8 *)(v6 + 45) + 16 + 32LL;
  v46 = v10;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    v54 = 2 * *(unsigned __int8 *)(v6 + 45);
    v53 = v54;
    v55 = v6 + 46;
    v51 = 2 * *(unsigned __int8 *)(v10 + 64);
    v50 = v51;
    v52 = v10 + 66;
    NtfsRepairLogAddMsg(
      a3,
      25017LL,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v53,
      &v50,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( v7 == v36 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 3034459LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 3034459LL);
  }
  v11 = NtfsTryOpenFcb((__int64)a1, v9, 12, &v41, v7);
  LODWORD(v36) = v11;
  if ( v11 == -1073741275 || v11 == -1073741807 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
    v12 = v41;
  }
  else
  {
    if ( v11 < 0 )
    {
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v36, 3034504LL);
      NtfsRaiseStatusInternal((__int64)a1, v36, 0, 0, 3034504LL);
    }
    v12 = v41;
    Scb = NtfsCreateScb((__int64)a1, v41, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    v14 = (__int64)Scb;
    v37 = Scb;
    if ( !Scb )
    {
      *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x800040uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 3034526LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 3034526LL);
    }
    NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
    v33 = 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry((__int64)a1, v14, v46, 0, 0LL, &Bcb, &v45, 0LL) )
    {
      *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x4040uLL;
      v15 = *(_QWORD *)v38;
      goto LABEL_59;
    }
    v16 = (unsigned __int8 *)(v45 + 16);
    LODWORD(v36) = v7 != *(_QWORD *)(v45 + 16);
    v17 = *(_QWORD *)v45;
    v44 = *(_QWORD *)v45;
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * *(unsigned __int8 *)(v45 + 80) + 66, 0x4846744Eu);
    memmove(P, v16, 2LL * v16[64] + 66);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb((__int64)a1, *((_QWORD *)&v37[10].Next + 1));
    v33 = 0;
    if ( v12 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v12 + 88) + 624LL));
      --*(_DWORD *)(v12 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v12 + 88) + 624LL));
      NtfsTeardownStructures((__int64)a1, v12, 0LL, 0, &v34);
      if ( !v34 )
        NtfsReleaseFcb((__int64)a1, v12);
      v12 = 0LL;
      v41 = 0LL;
    }
    if ( (_BYTE)v36 )
      goto LABEL_50;
    v18 = NtfsTryOpenFcb((__int64)a1, *(__int64 *)v38, 15, v42, v17);
    LODWORD(v36) = v18;
    if ( v18 == -1073741807 || v18 == -1073741275 )
      goto LABEL_50;
    if ( v18 < 0 )
    {
      *(_QWORD *)(a2 + 112) |= 0x40uLL;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v36, 3034672LL);
      NtfsRaiseStatusInternal((__int64)a1, v36, 0, 0, 3034672LL);
    }
    v19 = 0;
    v35[0] = 0;
    memset(v56, 0, 0x58uLL);
    v20 = *(_QWORD *)v42;
    LODWORD(v31) = 0;
    v21 = NtfsLookupInFileRecord(
            (__int64)a1,
            *(__int64 *)v42,
            (_DWORD *)(*(_QWORD *)v42 + 8LL),
            0x30u,
            0LL,
            0LL,
            0,
            0LL,
            v31,
            (__int64)v56);
    while ( v21 )
    {
      v23 = v56[0] + *(unsigned __int16 *)(v56[0] + 20);
      if ( *(_QWORD *)v23 == v7 && *(_DWORD *)v23 == *(_DWORD *)P )
      {
        v24 = *(_BYTE *)(v23 + 64);
        if ( v24 == *((_BYTE *)P + 64)
          && !memcmp((const void *)(v23 + 66), (char *)P + 66, 2LL * v24)
          && *(_BYTE *)(v23 + 65) == *((_BYTE *)P + 65) )
        {
          v19 = 1;
          break;
        }
      }
      v19 = 0;
      if ( v56[5] )
      {
        LODWORD(Size) = 0;
        v21 = NtfsLookupExternalAttribute((__int64)a1, v20, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v56);
      }
      else
      {
        LODWORD(v32) = 0;
        v21 = NtfsLookupInFileRecord((__int64)a1, v20, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, v32, (__int64)v56);
      }
    }
    NtfsCleanupAttributeContext(v22, v56);
    v25 = *(_QWORD *)v38;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)v38 + 624LL));
    --*(_DWORD *)(v20 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v25 + 624));
    NtfsTeardownStructures((__int64)a1, v20, 0LL, 0, v35);
    if ( !v35[0] )
      NtfsReleaseFcb((__int64)a1, v20);
    *(_QWORD *)v42 = 0LL;
    if ( !v19 )
    {
LABEL_50:
      NtfsRepairDeleteIndexEntryByName((int)a1, (__int64)&v44, a3);
      if ( (*(_BYTE *)(v48 + 2) & 2) != 0 && !WORD2(v44) )
      {
        v26 = NtfsInitializeIrpContext(0LL, 0, 0, (void **)&v39);
        v15 = *(_QWORD *)v38;
        v8 = (_DWORD *)v39;
        if ( v26 >= 0 )
        {
          NtfsSetIrpContextVcb(v39, *(__int64 *)v38);
          v8[4] = -1073741566;
          NtfsAttachCorruption_BadFRS(v27, 0x1002u, 3034822, v28, &v44, 0LL);
          NtfsAttachRepairInfoPriv((__int64)v8, 65792, 0LL, (_LIST_ENTRY *)0x162002E4EC6LL);
          if ( *((_QWORD *)v8 + 43) )
            NtfsPostRepairRequest((__int64)v8, 0LL);
        }
        goto LABEL_58;
      }
      v8 = (_DWORD *)v39;
    }
    else
    {
      *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
      *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
      v8 = (_DWORD *)v39;
    }
  }
  v15 = *(_QWORD *)v38;
LABEL_58:
  v14 = (__int64)v37;
LABEL_59:
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v33 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v14 + 168));
  if ( v12 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v12 + 88) + 624LL));
    --*(_DWORD *)(v12 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v12 + 88) + 624LL));
    NtfsTeardownStructures((__int64)a1, v12, 0LL, 0, &v58);
    if ( !v58 )
      NtfsReleaseFcb((__int64)a1, v12);
  }
  v29 = *(_QWORD *)v42;
  if ( *(_QWORD *)v42 )
  {
    v57 = 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v15 + 624));
    --*(_DWORD *)(v29 + 28);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v15 + 624));
    NtfsTeardownStructures((__int64)a1, v29, 0LL, 0, &v57);
    if ( !v57 )
      NtfsReleaseFcb((__int64)a1, v29);
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v8 )
    NtfsCleanupIrpContext((__int64)v8, 0LL);
}
