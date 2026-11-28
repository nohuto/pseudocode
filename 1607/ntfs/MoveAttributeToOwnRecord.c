/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C0115884
 * Callers:
 *     MakeRoomForAttribute @ 0x1C009CBDC (MakeRoomForAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1C0033450 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00A04D0 (NtfsRestartRemoveAttribute.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B0E50 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B11F0 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C010D9C4 (NtfsDeleteAttributeAllocation.c)
 *     CreateAttributeList @ 0x1C0116470 (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C011665C (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C011674C (GetSizeForAttributeList.c)
 *     NtfsAddToAttributeList @ 0x1C01174BC (NtfsAddToAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C017A7FC (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *Src,
        __int64 a4,
        PVOID *a5,
        LARGE_INTEGER **a6,
        unsigned int a7)
{
  int v11; // r15d
  USHORT Length; // ax
  WCHAR *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  int v15; // r9d
  __int64 v16; // r13
  __int64 v17; // rcx
  _DWORD *v18; // rax
  unsigned int v19; // r8d
  unsigned int v20; // edx
  unsigned __int64 v21; // rcx
  unsigned int v22; // edx
  int v23; // r9d
  __int64 v24; // r8
  __int64 v25; // r8
  int SizeForMappingPairs; // eax
  _BYTE *v27; // rbx
  _DWORD *v28; // rax
  LARGE_INTEGER *v29; // r12
  __int64 *v30; // rax
  __int64 v31; // rdx
  __int64 *v32; // rax
  unsigned int v33; // ebx
  LARGE_INTEGER v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // r9d
  int v38; // r9d
  __int64 v39; // rcx
  int v40; // r9d
  char v41; // al
  int v42; // r9d
  PVOID v43; // rcx
  __int64 v44; // rcx
  LARGE_INTEGER Buf2; // [rsp+30h] [rbp-218h]
  size_t Size; // [rsp+38h] [rbp-210h]
  size_t v48; // [rsp+40h] [rbp-208h]
  size_t v49; // [rsp+40h] [rbp-208h]
  size_t v50; // [rsp+40h] [rbp-208h]
  size_t v51; // [rsp+40h] [rbp-208h]
  size_t v52; // [rsp+40h] [rbp-208h]
  char v53; // [rsp+70h] [rbp-1D8h]
  char v54; // [rsp+71h] [rbp-1D7h]
  char v55; // [rsp+72h] [rbp-1D6h]
  char v56; // [rsp+73h] [rbp-1D5h]
  __int64 v57; // [rsp+78h] [rbp-1D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+88h] [rbp-1C0h]
  __int64 v60; // [rsp+90h] [rbp-1B8h]
  UNICODE_STRING v61; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-1A0h] BYREF
  int v63[2]; // [rsp+B0h] [rbp-198h]
  __int64 v64; // [rsp+B8h] [rbp-190h]
  __int64 v65; // [rsp+C0h] [rbp-188h] BYREF
  unsigned int v66; // [rsp+C8h] [rbp-180h]
  unsigned int v67; // [rsp+CCh] [rbp-17Ch]
  int v68[2]; // [rsp+D0h] [rbp-178h]
  __int64 v69; // [rsp+D8h] [rbp-170h]
  __int64 v70; // [rsp+E0h] [rbp-168h] BYREF
  __int64 v71; // [rsp+E8h] [rbp-160h]
  unsigned __int8 *v72; // [rsp+F0h] [rbp-158h]
  _BYTE *v73; // [rsp+F8h] [rbp-150h]
  _DWORD *v74; // [rsp+100h] [rbp-148h]
  PVOID *v75; // [rsp+108h] [rbp-140h]
  LARGE_INTEGER **v76; // [rsp+110h] [rbp-138h]
  __int64 v77; // [rsp+118h] [rbp-130h]
  __int64 v78; // [rsp+120h] [rbp-128h]
  __int64 v79[12]; // [rsp+130h] [rbp-118h] BYREF
  __int64 v80[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v81[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v75 = a5;
  v77 = (__int64)a5;
  v76 = a6;
  v78 = (__int64)a6;
  v60 = 0LL;
  v54 = 0;
  Bcb = 0LL;
  v64 = *(_QWORD *)(a2 + 88);
  LODWORD(NumberOfBytes) = 0;
  v53 = 0;
  v11 = 0;
  LODWORD(v57) = 0;
  v69 = 0LL;
  v56 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v64 + 48) + 168LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v53 = 1;
      LODWORD(v57) = 1;
    }
    else
    {
      if ( *(_DWORD *)Src == 176 )
        v11 = 2;
      LODWORD(v57) = v11;
    }
  }
  memset(v79, 0, 0x58uLL);
  memset(v80, 0, 0x58uLL);
  *(_QWORD *)v63 = *(_QWORD *)(a4 + 8);
  v66 = *(_DWORD *)(*(_QWORD *)v63 + 24LL);
  v67 = *(_DWORD *)Src;
  Length = 2 * Src[9];
  v61.MaximumLength = Length;
  v61.Length = Length;
  PoolWithTag = (WCHAR *)v81;
  v61.Buffer = (PWCH)v81;
  if ( Length > 0x10u )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, Length, 0x4146744Eu);
    v61.Buffer = PoolWithTag;
    Length = v61.Length;
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], Length);
  if ( Src[8] == 1 )
  {
    v54 = 1;
    v70 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v72 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v56 = 1;
      break;
    }
  }
  LODWORD(v48) = 0;
  v55 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, v48, (__int64)v79);
  if ( v55 )
  {
    LODWORD(v49) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            &v61,
            (_QWORD *)((unsigned __int64)&v70 & -(__int64)(v54 != 0)),
            0,
            0LL,
            v49,
            (__int64)v80) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217472, v15, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035180LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 217472LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217472LL);
    }
  }
  else
  {
    LODWORD(NumberOfBytes) = GetSizeForAttributeList(*(_QWORD *)v63);
  }
  v60 = NtfsCloneFileRecord(a1, a2, v57, (unsigned int)&Bcb, (__int64)&v65);
  v71 = v65 & 0xFFFFFFFFFFFFLL;
  v16 = v60 + *(unsigned __int16 *)(v60 + 20);
  memmove((void *)v16, Src, *((unsigned int *)Src + 1));
  v17 = v60;
  *(_WORD *)(v16 + 14) = *(_WORD *)(v60 + 40);
  ++*(_WORD *)(v17 + 40);
  v18 = (_DWORD *)(v16 + *(unsigned int *)(v16 + 4));
  v74 = v18;
  *v18 = -1;
  v18[1] = 289896834;
  *(_DWORD *)(v17 + 24) = (_DWORD)v18 - v17 + 8;
  if ( v53 )
  {
    *(_QWORD *)v68 = *(_QWORD *)(v64 + 48) + 384LL;
    v19 = *((_DWORD *)Src + 1) - *((unsigned __int16 *)Src + 16);
    v20 = v19 >> 3;
    if ( a7 > v19 >> 3 )
      v20 = a7;
    v21 = (unsigned int)NumberOfBytes + 32LL;
    if ( v20 <= v21 )
      v20 = NumberOfBytes + 32;
    v22 = ((v20 + 7) & 0xFFFFFFF8) + 8;
    if ( v22 < v19 )
      LODWORD(v57) = v19 - v22;
    else
      LODWORD(v57) = 8;
    NtfsCleanupAttributeContext(v21, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    LODWORD(v49) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x80u, 0LL, 0LL, 0, 0LL, v49, a4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217579, v23, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x58000351EBLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 217579LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217579LL);
    }
    NtfsGetLastVcnForNewMappingPairSize(a1, a2, (__int64)Src, (__int64 *)Src + 2, v57, &v62);
    v57 = *((_QWORD *)Src + 3);
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v64 + 48), v24, &v62, (PVOID *)a4, 0);
    v25 = *((_QWORD *)Src + 3) + 1LL;
    v62 = v25;
    *(_QWORD *)(v16 + 16) = v25;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(__int64 *)v68, 0xFFFFFFFF, v25, &v57, &v62);
    *(_DWORD *)(v16 + 4) = ((v61.Length + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v27 = (_BYTE *)(v16 + 64);
    v73 = (_BYTE *)(v16 + 64);
    if ( v61.Length )
    {
      *(_BYTE *)(v16 + 9) = *(_QWORD *)&v61.Length >> 1;
      *(_WORD *)(v16 + 10) = 64;
      memmove((void *)(v16 + 64), v61.Buffer, v61.Length);
      v27 += (v61.Length + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v73 = v27;
    }
    *(_WORD *)(v16 + 32) = (_WORD)v27 - v16;
    v28 = (_DWORD *)(v16 + *(unsigned int *)(v16 + 4));
    v74 = v28;
    *v28 = -1;
    v28[1] = 289896834;
    v29 = (LARGE_INTEGER *)v60;
    *(_DWORD *)(v60 + 24) = (_DWORD)v28 - v60 + 8;
    *v27 = 0;
    NtfsBuildMappingPairs(*(__int64 *)v68, *(_QWORD *)(v16 + 16), &v62, v27);
    *(_QWORD *)(v16 + 24) = v62;
  }
  else
  {
    v30 = v80;
    if ( !v55 )
      v30 = (__int64 *)a4;
    if ( v30[6] )
    {
      v32 = v80;
      if ( !v55 )
        v32 = (__int64 *)a4;
      v31 = *(unsigned int *)(v32[4] + 16);
    }
    else
    {
      v31 = *(unsigned int *)(a2 + 8);
    }
    v33 = (_DWORD)Src - v63[0];
    v34 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v64 + 48),
            *(void **)(a4 + 16),
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v31 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
            (unsigned __int16)Src - LOWORD(v63[0]),
            0,
            *(_DWORD *)(v64 + 352));
    v35 = *(_QWORD *)v63;
    *(LARGE_INTEGER *)(*(_QWORD *)v63 + 8LL) = v34;
    v69 = (__int64)Src;
    NtfsRestartRemoveAttribute(v35, v33);
    v29 = (LARGE_INTEGER *)v60;
  }
  v29[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v64 + 48),
             Bcb,
             2,
             (__int64 *)v29,
             v29[3].LowPart,
             0,
             0LL,
             0,
             v71 << *(_BYTE *)(v64 + 484),
             0,
             0,
             *(_DWORD *)(v64 + 352));
  v36 = 0LL;
  if ( v55 )
  {
    if ( !v53 )
      UpdateAttributeListEntry(a1, a2, (__int64)&v65, *(_WORD *)(v16 + 14), 0LL, (__int64)v79);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v79);
    memset(v79, 0, 0x58uLL);
    v37 = (int)v29;
    if ( v53 )
      v37 = 0;
    Buf2.LowPart = NumberOfBytes;
    CreateAttributeList(a1, a2, v63[0], v37, v65, v69, Buf2.QuadPart, v79);
  }
  LOBYTE(v36) = v56;
  if ( v56 )
  {
    v36 = *(unsigned int *)(*(_QWORD *)v63 + 24LL);
    if ( (unsigned int)v36 < v66 )
      memset((void *)(*(_QWORD *)v63 + v36), 0, v66 - (unsigned int)v36);
  }
  NtfsCleanupAttributeContext(v36, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  LODWORD(v50) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v67,
          &v61,
          (_QWORD *)((unsigned __int64)&v70 & -(__int64)(v54 != 0)),
          0,
          0LL,
          v50,
          a4) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 217803, v38, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x59000352CBLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 217803LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217803LL);
  }
  if ( v53 )
  {
    *(_QWORD *)(a4 + 8) = v29;
    *(_QWORD *)a4 = v16;
    *(_QWORD *)(a4 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
    NtfsAddToAttributeList(a1, a2);
    NtfsCleanupAttributeContext(v39, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    LODWORD(v51) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x80u, 0LL, 0LL, 0, 0LL, v51, a4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217844, v40, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A000352F4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 217844LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217844LL);
    }
    while ( v54 && *(_QWORD *)(v16 + 16) != *(_QWORD *)(*(_QWORD *)a4 + 16LL) )
    {
      if ( *(_QWORD *)(a4 + 40) )
      {
        LODWORD(Size) = 0;
        v41 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, Size, a4);
      }
      else
      {
        LODWORD(v52) = 0;
        v41 = NtfsLookupInFileRecord(a1, a2, 0LL, 0x80u, 0LL, 0LL, 0, 0LL, v52, a4);
      }
      if ( !v41 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 217862, v42, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035306LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 217862LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217862LL);
      }
    }
    v29 = (LARGE_INTEGER *)v60;
  }
  if ( (_BYTE *)v61.Buffer != v81 )
    ExFreePoolWithTag(v61.Buffer, 0);
  v43 = v75;
  if ( v75 )
  {
    *v75 = Bcb;
    *v76 = v29;
  }
  else
  {
    v43 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v43, v79);
  NtfsCleanupAttributeContext(v44, v80);
  return v71;
}
