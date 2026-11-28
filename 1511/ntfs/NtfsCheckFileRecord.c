/*
 * XREFs of NtfsCheckFileRecord @ 0x1C00D34E0
 * Callers:
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00CDAC0 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 *     NtfsInitializeExtendDirectory @ 0x1C0112884 (NtfsInitializeExtendDirectory.c)
 *     NtfsPerformVerifyOperation @ 0x1C01EB3F0 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckAttributeRecord @ 0x1C00D36A0 (NtfsCheckAttributeRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C018B688 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C018C114 (NtfsAttachCorruption_IndexOffset.c)
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _DWORD *a6)
{
  _DWORD *v6; // r14
  unsigned int v11; // r10d
  unsigned __int16 v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  int v18; // edx
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // [rsp+28h] [rbp-60h]
  __int64 v27; // [rsp+50h] [rbp-38h]

  v6 = a6;
  *a6 = 0;
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 344LL);
  if ( *(_DWORD *)a2 != FileSignature
    || (v12 = *(_WORD *)(a2 + 4), (unsigned __int16)(v12 - 42) > 0x1C4u)
    || (*(unsigned __int16 *)(a2 + 6) - 1) << 9 != v11
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      v25 = a3;
      if ( a4 )
        v25 = a4;
      NtfsAttachCorruption_BadFRS(a1, 2, 393369, a4, v25, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15100060099LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393369);
      if ( a4 )
        LODWORD(a3) = a4;
      NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393369LL);
    }
    return 0;
  }
  v13 = *(_DWORD *)(a2 + 24);
  v14 = (2 * (v11 >> 9) + 51) & 0xFFFFFFF8;
  if ( v13 > v11
    || v13 < v14
    || *(_DWORD *)(a2 + 28) != v11
    || (v15 = *(unsigned __int16 *)(a2 + 20), (unsigned int)v15 < v14)
    || (unsigned int)v15 > v11 - 24
    || (unsigned __int16)v15 <= v12
    || (v16 = *(unsigned __int16 *)(a2 + 20), v15 != ((v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL)) )
  {
    *v6 = 2;
    if ( a5 )
    {
      v24 = a3;
      if ( a4 )
        v24 = a4;
      NtfsAttachCorruption_BadFRS(a1, 2, 393404, a4, v24, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600BCLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393404);
      if ( a4 )
        LODWORD(a3) = a4;
      NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393404LL);
    }
    return 0;
  }
  if ( !a3 )
    goto LABEL_18;
  if ( (unsigned int)v15 > v14 && (*(_WORD *)(a2 + 42) != *(_WORD *)(a3 + 4) || *(_DWORD *)(a2 + 44) != *(_DWORD *)a3) )
  {
    *v6 = 3;
    if ( a5 )
    {
      v20 = a3;
      if ( a4 )
        v20 = a4;
      NtfsAttachCorruption_BadFRS(a1, 2, 393430, a4, v20, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x153000600D6LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393430);
      if ( a4 )
        LODWORD(a3) = a4;
      NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393430LL);
    }
    return 0;
  }
  if ( a4
    && ((*(_QWORD *)a4 ^ *(_QWORD *)a3) & 0xFFFFFFFFFFFFLL) != 0
    && (*(_WORD *)(a2 + 36) != *(_WORD *)(a4 + 4) || *(_DWORD *)(a2 + 32) != *(_DWORD *)a4) )
  {
    *v6 = 4;
    if ( a5 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 393456, a4, a4, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x165000600F0LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393456);
      NtfsRaiseStatusInternal(a1, -1073741566, a4, 0, 393456LL);
    }
  }
  else
  {
LABEL_18:
    v17 = v16 + a2;
    if ( *(_DWORD *)(v16 + a2) == -1 )
      return 1;
    while ( (unsigned __int8)NtfsCheckAttributeRecord(*(_QWORD *)(a1 + 64), a2, v17, a4, (__int64)v6, (__int64)&a6) )
    {
      v17 += *(unsigned int *)(v17 + 4);
      if ( *(_DWORD *)v17 == -1 )
        return 1;
    }
    if ( a5 )
    {
      if ( *v6 == 48 )
      {
        if ( !(_DWORD)a6 )
        {
          if ( a4 )
            a3 = a4;
          NtfsAttachCorruption_Connect(
            a1,
            v18,
            393533,
            a4,
            (__int64)&LogFileReference,
            v26,
            160,
            4,
            L"$I30",
            0LL,
            v27,
            a3);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C0006013DLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393533);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&LogFileReference, 0, 393533LL);
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)a6 >= 0x20 && (unsigned int)a6 > *(_DWORD *)(*(unsigned __int16 *)(v17 + 20) + v17 + 16) + 16 )
        {
          v21 = a3;
          if ( a4 )
            v21 = a4;
          NtfsAttachCorruption_IndexOffset(
            a1,
            2,
            393578,
            0,
            v21,
            0LL,
            *(_DWORD *)v17,
            *(_BYTE *)(v17 + 9),
            (void *)(v17 + *(unsigned __int16 *)(v17 + 10)),
            -1LL,
            v27,
            0,
            (_DWORD)a6 - 16);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1560006016ALL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393578);
          if ( a4 )
            LODWORD(a3) = a4;
          NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393578LL);
        }
        v22 = a3;
        if ( a4 )
          v22 = a4;
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          393562,
          0,
          v22,
          0LL,
          *(_DWORD *)v17,
          *(_BYTE *)(v17 + 9),
          (void *)(v17 + *(unsigned __int16 *)(v17 + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1550006015ALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393562);
        if ( a4 )
          LODWORD(a3) = a4;
        NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393562LL);
      }
      v23 = a3;
      if ( a4 )
        v23 = a4;
      NtfsAttachCorruption_BadFRS(a1, 2, 393588, a4, v23, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15400060174LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 393588);
      if ( a4 )
        LODWORD(a3) = a4;
      NtfsRaiseStatusInternal(a1, -1073741566, a3, 0, 393588LL);
    }
  }
  return 0;
}
