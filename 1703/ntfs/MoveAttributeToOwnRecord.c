/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C0110A2C
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     MakeRoomForAttribute @ 0x1C0111590 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00D1290 (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00D1620 (NtfsBuildMappingPairs.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00E1548 (NtfsRestartRemoveAttribute.c)
 *     NtfsCloneFileRecord @ 0x1C0111F38 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C01121CC (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C01123C8 (GetSizeForAttributeList.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C01130D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsAddToAttributeList @ 0x1C0118938 (NtfsAddToAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C015B050 (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall MoveAttributeToOwnRecord(
        __int64 a1,
        __int64 a2,
        unsigned __int8 *Src,
        __int64 a4,
        PVOID *a5,
        LARGE_INTEGER **a6)
{
  int v10; // r15d
  USHORT Length; // ax
  WCHAR *PoolWithTag; // rcx
  unsigned __int8 *i; // rcx
  __int64 v14; // r13
  __int64 v15; // rcx
  _DWORD *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  LARGE_INTEGER v20; // rax
  __int64 v21; // rcx
  LARGE_INTEGER *v22; // r12
  __int64 v23; // rcx
  int v24; // r9d
  int v25; // r9d
  int v26; // r9d
  __int64 v27; // r8
  int SizeForMappingPairs; // eax
  _BYTE *v29; // rbx
  _DWORD *v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rcx
  int v33; // r9d
  char v34; // al
  int v35; // r9d
  PVOID v36; // rcx
  __int64 v37; // rcx
  int IgnoreCase; // [rsp+28h] [rbp-220h]
  LARGE_INTEGER Buf2; // [rsp+30h] [rbp-218h]
  size_t Size; // [rsp+38h] [rbp-210h]
  size_t v42; // [rsp+40h] [rbp-208h]
  size_t v43; // [rsp+40h] [rbp-208h]
  __int64 v44; // [rsp+40h] [rbp-208h]
  size_t v45; // [rsp+40h] [rbp-208h]
  size_t v46; // [rsp+40h] [rbp-208h]
  char v47; // [rsp+70h] [rbp-1D8h]
  char v48; // [rsp+71h] [rbp-1D7h]
  char v49; // [rsp+72h] [rbp-1D6h]
  char v50; // [rsp+73h] [rbp-1D5h]
  __int64 v51; // [rsp+78h] [rbp-1D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v53; // [rsp+88h] [rbp-1C0h]
  UNICODE_STRING v54; // [rsp+90h] [rbp-1B8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp-1A8h]
  int v56[2]; // [rsp+A8h] [rbp-1A0h]
  __int64 v57; // [rsp+B0h] [rbp-198h]
  __int64 v58; // [rsp+B8h] [rbp-190h] BYREF
  unsigned int v59; // [rsp+C0h] [rbp-188h]
  int v60; // [rsp+C4h] [rbp-184h]
  int v61[2]; // [rsp+C8h] [rbp-180h]
  __int64 v62; // [rsp+D0h] [rbp-178h]
  __int64 v63; // [rsp+D8h] [rbp-170h] BYREF
  __int64 v64; // [rsp+E0h] [rbp-168h]
  unsigned __int8 *v65; // [rsp+E8h] [rbp-160h]
  __int64 v66; // [rsp+F0h] [rbp-158h] BYREF
  _BYTE *v67; // [rsp+F8h] [rbp-150h]
  _DWORD *v68; // [rsp+100h] [rbp-148h]
  PVOID *v69; // [rsp+108h] [rbp-140h]
  LARGE_INTEGER **v70; // [rsp+110h] [rbp-138h]
  __int64 v71; // [rsp+118h] [rbp-130h]
  __int64 v72; // [rsp+120h] [rbp-128h]
  __int64 v73[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v74[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v75[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v69 = a5;
  v71 = (__int64)a5;
  v70 = a6;
  v72 = (__int64)a6;
  v53 = 0LL;
  v48 = 0;
  Bcb = 0LL;
  v57 = *(_QWORD *)(a2 + 88);
  LODWORD(NumberOfBytes) = 0;
  v47 = 0;
  v10 = 0;
  LODWORD(v51) = 0;
  v62 = 0LL;
  v50 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v57 + 48) + 168LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v47 = 1;
      LODWORD(v51) = 1;
    }
    else
    {
      if ( *(_DWORD *)Src == 176 )
        v10 = 2;
      LODWORD(v51) = v10;
    }
  }
  memset(v73, 0, 0x58uLL);
  memset(v74, 0, 0x58uLL);
  *(_QWORD *)v56 = *(_QWORD *)(a4 + 8);
  v59 = *(_DWORD *)(*(_QWORD *)v56 + 24LL);
  v60 = *(_DWORD *)Src;
  Length = 2 * Src[9];
  v54.MaximumLength = Length;
  v54.Length = Length;
  PoolWithTag = (WCHAR *)v75;
  v54.Buffer = (PWCH)v75;
  if ( Length > 0x10u )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, Length, 0x4146744Eu);
    v54.Buffer = PoolWithTag;
    Length = v54.Length;
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], Length);
  if ( Src[8] == 1 )
  {
    v48 = 1;
    v63 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v65 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v50 = 1;
      break;
    }
  }
  LODWORD(v42) = 0;
  v49 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v42, (__int64)v73);
  if ( v49 )
  {
    LODWORD(v43) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            &v54,
            (unsigned __int64)&v63 & -(__int64)(v48 != 0),
            0,
            0LL,
            v43,
            (__int64)v74) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217512, v26, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x57000351A8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 217512LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217512LL);
    }
  }
  else
  {
    LODWORD(NumberOfBytes) = GetSizeForAttributeList(*(_QWORD *)v56);
  }
  v53 = NtfsCloneFileRecord(a1, a2, v51, (unsigned int)&Bcb, (__int64)&v58);
  v64 = v58 & 0xFFFFFFFFFFFFLL;
  v14 = v53 + *(unsigned __int16 *)(v53 + 20);
  memmove((void *)v14, Src, *((unsigned int *)Src + 1));
  v15 = v53;
  *(_WORD *)(v14 + 14) = *(_WORD *)(v53 + 40);
  ++*(_WORD *)(v15 + 40);
  v16 = (_DWORD *)(v14 + *(unsigned int *)(v14 + 4));
  v68 = v16;
  *v16 = -1;
  v16[1] = 289896834;
  *(_DWORD *)(v15 + 24) = (_DWORD)v16 - v15 + 8;
  if ( v47 )
  {
    *(_QWORD *)v61 = *(_QWORD *)(v57 + 48) + 384LL;
    NtfsCleanupAttributeContext(v57, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    LODWORD(v43) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, v43, a4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217575, 0, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x58000351E7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 217575LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217575LL);
    }
    v51 = ((__int64)((unsigned int)(16 * *(_DWORD *)(v57 + 352)) + (unsigned __int64)*(unsigned int *)(v57 + 472)) >> *(_BYTE *)(v57 + 480))
        - 1;
    v66 = *((_QWORD *)Src + 3);
    LOBYTE(IgnoreCase) = 0;
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v57 + 48), v57, &v51, a4, IgnoreCase);
    v27 = *((_QWORD *)Src + 3) + 1LL;
    v51 = v27;
    *(_QWORD *)(v14 + 16) = v27;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(*(__int64 *)v61, 0xFFFFFFFF, v27, &v66, &v51);
    *(_DWORD *)(v14 + 4) = ((v54.Length + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v29 = (_BYTE *)(v14 + 64);
    v67 = (_BYTE *)(v14 + 64);
    if ( v54.Length )
    {
      *(_BYTE *)(v14 + 9) = *(_QWORD *)&v54.Length >> 1;
      *(_WORD *)(v14 + 10) = 64;
      memmove((void *)(v14 + 64), v54.Buffer, v54.Length);
      v29 += (v54.Length + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
      v67 = v29;
    }
    *(_WORD *)(v14 + 32) = (_WORD)v29 - v14;
    v30 = (_DWORD *)(v14 + *(unsigned int *)(v14 + 4));
    v68 = v30;
    *v30 = -1;
    v30[1] = 289896834;
    v22 = (LARGE_INTEGER *)v53;
    *(_DWORD *)(v53 + 24) = (_DWORD)v30 - v53 + 8;
    *v29 = 0;
    NtfsBuildMappingPairs(*(__int64 *)v61, *(_QWORD *)(v14 + 16), &v51, v29);
    *(_QWORD *)(v14 + 24) = v51;
  }
  else
  {
    v17 = v74;
    if ( !v49 )
      v17 = (_QWORD *)a4;
    if ( v17[6] )
    {
      v31 = v74;
      if ( !v49 )
        v31 = (_QWORD *)a4;
      v18 = *(unsigned int *)(v31[4] + 16LL);
    }
    else
    {
      v18 = *(unsigned int *)(a2 + 8);
    }
    v19 = (_DWORD)Src - v56[0];
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v57 + 48),
            *(void **)(a4 + 16),
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v18 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
            (unsigned __int16)Src - LOWORD(v56[0]),
            0,
            *(_DWORD *)(v57 + 352));
    v21 = *(_QWORD *)v56;
    *(LARGE_INTEGER *)(*(_QWORD *)v56 + 8LL) = v20;
    v62 = (__int64)Src;
    NtfsRestartRemoveAttribute(v21, v19);
    v22 = (LARGE_INTEGER *)v53;
  }
  v22[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v57 + 48),
             Bcb,
             2,
             (__int64 *)v22,
             v22[3].LowPart,
             0,
             0LL,
             0,
             v64 << *(_BYTE *)(v57 + 484),
             0,
             0,
             *(_DWORD *)(v57 + 352));
  v23 = 0LL;
  if ( v49 )
  {
    if ( !v47 )
      UpdateAttributeListEntry(a1, a2, (__int64)&v58, *(_WORD *)(v14 + 14), 0LL, (__int64)v73);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v73);
    memset(v73, 0, 0x58uLL);
    v24 = (int)v22;
    if ( v47 )
      v24 = 0;
    Buf2.LowPart = NumberOfBytes;
    CreateAttributeList(a1, a2, v56[0], v24, v58, v62, Buf2.QuadPart, v73);
  }
  LOBYTE(v23) = v50;
  if ( v50 )
  {
    v23 = *(unsigned int *)(*(_QWORD *)v56 + 24LL);
    if ( (unsigned int)v23 < v59 )
      memset((void *)(*(_QWORD *)v56 + v23), 0, v59 - (unsigned int)v23);
  }
  NtfsCleanupAttributeContext(v23, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  LODWORD(v44) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v60,
          &v54,
          (unsigned __int64)&v63 & -(__int64)(v48 != 0),
          0,
          0LL,
          v44,
          a4) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 217777, v25, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x59000352B1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 217777LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217777LL);
  }
  if ( v47 )
  {
    *(_QWORD *)(a4 + 8) = v22;
    *(_QWORD *)a4 = v14;
    *(_QWORD *)(a4 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
    NtfsAddToAttributeList(a1, a2);
    NtfsCleanupAttributeContext(v32, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    LODWORD(v45) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, v45, a4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217818, v33, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A000352DALL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 217818LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217818LL);
    }
    while ( v48 && *(_QWORD *)(v14 + 16) != *(_QWORD *)(*(_QWORD *)a4 + 16LL) )
    {
      if ( *(_QWORD *)(a4 + 40) )
      {
        LODWORD(Size) = 0;
        v34 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, Size, a4);
      }
      else
      {
        LODWORD(v46) = 0;
        v34 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, 0LL, 0, 0LL, v46, a4);
      }
      if ( !v34 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 217836, v35, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B000352ECLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 217836LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217836LL);
      }
    }
    v22 = (LARGE_INTEGER *)v53;
  }
  if ( (_BYTE *)v54.Buffer != v75 )
    ExFreePoolWithTag(v54.Buffer, 0);
  v36 = v69;
  if ( v69 )
  {
    *v69 = Bcb;
    *v70 = v22;
  }
  else
  {
    v36 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
  }
  NtfsCleanupAttributeContext((__int64)v36, v73);
  NtfsCleanupAttributeContext(v37, v74);
  return v64;
}
