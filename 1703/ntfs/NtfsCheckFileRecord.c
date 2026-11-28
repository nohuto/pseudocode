/*
 * XREFs of NtfsCheckFileRecord @ 0x1C00BC3E0
 * Callers:
 *     DoAction @ 0x1C009F228 (DoAction.c)
 *     NtfsRetrieveOtherFileName @ 0x1C00B6330 (NtfsRetrieveOtherFileName.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsInitializeExtendDirectory @ 0x1C011EA34 (NtfsInitializeExtendDirectory.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsPerformVerifyOperation @ 0x1C020CE2C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckAttributeRecord @ 0x1C00BC5A0 (NtfsCheckAttributeRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C01A23B8 (NtfsAttachCorruption_Connect.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachCorruption_IndexOffset @ 0x1C01A2E04 (NtfsAttachCorruption_IndexOffset.c)
 */

char __fastcall NtfsCheckFileRecord(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, _DWORD *a6)
{
  _DWORD *v6; // r14
  __int64 v7; // rbp
  unsigned int v11; // r10d
  unsigned __int16 v12; // r8
  unsigned int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rbx
  int v18; // edx
  __int64 v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+50h] [rbp-38h]

  v6 = a6;
  v7 = a4;
  *a6 = 0;
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL);
  if ( *(_DWORD *)a2 != FileSignature
    || (v12 = *(_WORD *)(a2 + 4), (unsigned __int16)(v12 - 42) > 0x1C4u)
    || (*(unsigned __int16 *)(a2 + 6) << 9) - 512 != v11
    || (*(_BYTE *)(a2 + 22) & 1) == 0 )
  {
    *v6 = 1;
    if ( a5 )
    {
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadFRS(a1, 2, 393369, a4, v7, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15100060099LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 393369LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393369LL);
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
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadFRS(a1, 2, 393404, a4, v7, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x152000600BCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 393404LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393404LL);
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
      if ( !a4 )
        v7 = a3;
      NtfsAttachCorruption_BadFRS(a1, 2, 393430, a4, v7, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x153000600D6LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 393430LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393430LL);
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
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 393456LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393456LL);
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
          if ( !v7 )
            v7 = a3;
          NtfsAttachCorruption_Connect(
            a1,
            v18,
            393533,
            a4,
            (__int64)&LogFileReference,
            v20,
            160,
            4,
            L"$I30",
            0LL,
            v21,
            v7);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x16C0006013DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 393533LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (int)&LogFileReference, 0, 393533LL);
        }
      }
      else if ( *v6 == 144 )
      {
        if ( (unsigned int)a6 >= 0x20 && (unsigned int)a6 > *(_DWORD *)(*(unsigned __int16 *)(v17 + 20) + v17 + 16) + 16 )
        {
          if ( !v7 )
            v7 = a3;
          NtfsAttachCorruption_IndexOffset(
            a1,
            2,
            393578,
            0,
            v7,
            0LL,
            *(_DWORD *)v17,
            *(_BYTE *)(v17 + 9),
            (void *)(v17 + *(unsigned __int16 *)(v17 + 10)),
            -1LL,
            v21,
            0,
            (_DWORD)a6 - 16);
          NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1560006016ALL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 393578LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393578LL);
        }
        if ( !v7 )
          v7 = a3;
        NtfsAttachCorruption_IndexAttribute(
          a1,
          2,
          393562,
          0,
          v7,
          0LL,
          *(_DWORD *)v17,
          *(_BYTE *)(v17 + 9),
          (void *)(v17 + *(unsigned __int16 *)(v17 + 10)));
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x1550006015ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 393562LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393562LL);
      }
      if ( !v7 )
        v7 = a3;
      NtfsAttachCorruption_BadFRS(a1, 2, 393588, a4, v7, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x15400060174LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 393588LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v7, 0, 393588LL);
    }
  }
  return 0;
}
