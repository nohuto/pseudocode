/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C0091C98
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     MakeRoomForAttribute @ 0x1C01250B0 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C009E50C (NtfsDeleteAttributeAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B95EC (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B9978 (NtfsBuildMappingPairs.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsCloneFileRecord @ 0x1C01020E4 (NtfsCloneFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0103BD0 (NtfsRestartRemoveAttribute.c)
 *     CreateAttributeList @ 0x1C0105EE0 (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C0106358 (GetSizeForAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C0145920 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C01464BC (NtfsAddToAttributeList.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall MoveAttributeToOwnRecord(__int64 a1, __int64 a2, _QWORD *Src, __int64 *a4, PVOID *a5, __int64 *a6)
{
  int v10; // r15d
  USHORT Length; // ax
  WCHAR *PoolWithTag; // rcx
  _QWORD *i; // rcx
  __int64 v14; // r13
  __int64 v15; // rcx
  _DWORD *v16; // rax
  __int64 *v17; // rax
  __int64 v18; // rdx
  unsigned int v19; // ebx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // r12
  __int64 v23; // rcx
  int v24; // r9d
  int v25; // r9d
  int v26; // r9d
  __int64 v27; // r8
  int SizeForMappingPairs; // eax
  _BYTE *v29; // rbx
  _DWORD *v30; // rax
  __int64 *v31; // rax
  __int64 v32; // rcx
  int v33; // r9d
  char v34; // al
  int v35; // r9d
  PVOID v36; // rcx
  __int64 v37; // rcx
  int v39; // [rsp+28h] [rbp-220h]
  void *Buf2; // [rsp+30h] [rbp-218h]
  size_t Size; // [rsp+38h] [rbp-210h]
  size_t v42; // [rsp+40h] [rbp-208h]
  size_t v43; // [rsp+40h] [rbp-208h]
  size_t v44; // [rsp+40h] [rbp-208h]
  size_t v45; // [rsp+40h] [rbp-208h]
  char v46; // [rsp+70h] [rbp-1D8h]
  char v47; // [rsp+71h] [rbp-1D7h]
  char v48; // [rsp+72h] [rbp-1D6h]
  char v49; // [rsp+73h] [rbp-1D5h]
  __int64 v50; // [rsp+78h] [rbp-1D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v52; // [rsp+88h] [rbp-1C0h]
  UNICODE_STRING v53; // [rsp+90h] [rbp-1B8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp-1A8h]
  int v55[2]; // [rsp+A8h] [rbp-1A0h]
  __int64 v56; // [rsp+B0h] [rbp-198h]
  __int64 v57; // [rsp+B8h] [rbp-190h] BYREF
  unsigned int v58; // [rsp+C0h] [rbp-188h]
  int v59; // [rsp+C4h] [rbp-184h]
  __int64 v60; // [rsp+C8h] [rbp-180h]
  __int64 v61; // [rsp+D0h] [rbp-178h]
  __int64 v62; // [rsp+D8h] [rbp-170h]
  __int64 v63; // [rsp+E0h] [rbp-168h] BYREF
  PVOID *v64; // [rsp+E8h] [rbp-160h]
  __int64 v65; // [rsp+F0h] [rbp-158h]
  __int64 v66; // [rsp+F8h] [rbp-150h]
  _DWORD *v67; // [rsp+100h] [rbp-148h]
  __int64 v68; // [rsp+108h] [rbp-140h] BYREF
  __int64 *v69; // [rsp+110h] [rbp-138h]
  _BYTE *v70; // [rsp+118h] [rbp-130h]
  _QWORD *v71; // [rsp+120h] [rbp-128h]
  __int64 v72[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v73[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v74[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v64 = a5;
  v65 = (__int64)a5;
  v69 = a6;
  v66 = (__int64)a6;
  v52 = 0LL;
  v47 = 0;
  Bcb = 0LL;
  v56 = *(_QWORD *)(a2 + 88);
  LODWORD(NumberOfBytes) = 0;
  v46 = 0;
  v10 = 0;
  LODWORD(v50) = 0;
  v60 = 0LL;
  v48 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v56 + 48) + 168LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v46 = 1;
      LODWORD(v50) = 1;
    }
    else
    {
      if ( *(_DWORD *)Src == 176 )
        v10 = 2;
      LODWORD(v50) = v10;
    }
  }
  memset(v72, 0, 0x58uLL);
  memset(v73, 0, 0x58uLL);
  *(_QWORD *)v55 = a4[1];
  v58 = *(_DWORD *)(*(_QWORD *)v55 + 24LL);
  v59 = *(_DWORD *)Src;
  Length = 2 * *((unsigned __int8 *)Src + 9);
  v53.MaximumLength = Length;
  v53.Length = Length;
  PoolWithTag = (WCHAR *)v74;
  v53.Buffer = (PWCH)v74;
  if ( Length > 0x10u )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, Length, 0x4146744Eu);
    v53.Buffer = PoolWithTag;
    Length = v53.Length;
  }
  memmove(PoolWithTag, (char *)Src + *((unsigned __int16 *)Src + 5), Length);
  if ( *((_BYTE *)Src + 8) == 1 )
  {
    v47 = 1;
    v63 = Src[2];
  }
  for ( i = Src; ; i = (_QWORD *)((char *)i + *((unsigned int *)i + 1)) )
  {
    v71 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !*((_BYTE *)i + 8) && *((_DWORD *)i + 4) )
    {
      v48 = 1;
      break;
    }
  }
  v49 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v72);
  if ( v49 )
  {
    LODWORD(v42) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             a2,
                             &v53,
                             (unsigned __int64)&v63 & -(__int64)(v47 != 0),
                             0,
                             0LL,
                             v42,
                             (__int64)v73) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217011, v26, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700034FB3LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217011);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217011LL);
    }
  }
  else
  {
    LODWORD(NumberOfBytes) = GetSizeForAttributeList(*(_QWORD *)v55, 0LL);
  }
  v52 = NtfsCloneFileRecord(a1, a2, v50, (unsigned int)&Bcb, (__int64)&v57);
  v61 = v57 & 0xFFFFFFFFFFFFLL;
  v14 = v52 + *(unsigned __int16 *)(v52 + 20);
  memmove((void *)v14, Src, *((unsigned int *)Src + 1));
  v15 = v52;
  *(_WORD *)(v14 + 14) = *(_WORD *)(v52 + 40);
  ++*(_WORD *)(v15 + 40);
  v16 = (_DWORD *)(v14 + *(unsigned int *)(v14 + 4));
  v67 = v16;
  *v16 = -1;
  v16[1] = 289896834;
  *(_DWORD *)(v15 + 24) = (_DWORD)v16 - v15 + 8;
  if ( v46 )
  {
    v62 = *(_QWORD *)(v56 + 48) + 384LL;
    NtfsCleanupAttributeContext(v56, a4);
    memset(a4, 0, 0x58uLL);
    LODWORD(v42) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v42, (__int64)a4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217074, 0, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800034FF2LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217074);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217074LL);
    }
    v50 = ((__int64)(*(unsigned int *)(v56 + 464) + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v56 + 344))) >> *(_BYTE *)(v56 + 472))
        - 1;
    v68 = Src[3];
    LOBYTE(v39) = 0;
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v56 + 48), v56, &v50, a4, v39);
    v27 = Src[3] + 1LL;
    v50 = v27;
    *(_QWORD *)(v14 + 16) = v27;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(v62, 0xFFFFFFFFLL, v27, &v68, &v50);
    *(_DWORD *)(v14 + 4) = ((v53.Length + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v29 = (_BYTE *)(v14 + 64);
    v70 = (_BYTE *)(v14 + 64);
    if ( v53.Length )
    {
      *(_BYTE *)(v14 + 9) = *(_QWORD *)&v53.Length >> 1;
      *(_WORD *)(v14 + 10) = 64;
      memmove((void *)(v14 + 64), v53.Buffer, v53.Length);
      v29 += (v53.Length + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v70 = v29;
    }
    *(_WORD *)(v14 + 32) = (_WORD)v29 - v14;
    v30 = (_DWORD *)(v14 + *(unsigned int *)(v14 + 4));
    v67 = v30;
    *v30 = -1;
    v30[1] = 289896834;
    v22 = v52;
    *(_DWORD *)(v52 + 24) = (_DWORD)v30 - v52 + 8;
    *v29 = 0;
    NtfsBuildMappingPairs(v62, *(_QWORD *)(v14 + 16), &v50, v29);
    *(_QWORD *)(v14 + 24) = v50;
  }
  else
  {
    v17 = v73;
    if ( !v49 )
      v17 = a4;
    if ( v17[6] )
    {
      v31 = v73;
      if ( !v49 )
        v31 = a4;
      v18 = *(unsigned int *)(v31[4] + 16);
    }
    else
    {
      v18 = *(unsigned int *)(a2 + 8);
    }
    v19 = (_DWORD)Src - v55[0];
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v56 + 48),
            a4[2],
            6,
            0LL,
            0,
            5,
            (__int64)Src,
            *((_DWORD *)Src + 1),
            v18 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
            (unsigned __int16)Src - LOWORD(v55[0]),
            0,
            *(_DWORD *)(v56 + 344));
    v21 = *(_QWORD *)v55;
    *(_QWORD *)(*(_QWORD *)v55 + 8LL) = v20;
    v60 = (__int64)Src;
    NtfsRestartRemoveAttribute(v21, v19);
    v22 = v52;
  }
  *(_QWORD *)(v22 + 8) = NtfsWriteLog(
                           a1,
                           *(_QWORD *)(v56 + 48),
                           (_DWORD)Bcb,
                           2,
                           v22,
                           *(_DWORD *)(v22 + 24),
                           0,
                           0LL,
                           0,
                           v61 << *(_BYTE *)(v56 + 476),
                           0,
                           0,
                           *(_DWORD *)(v56 + 344));
  v23 = 0LL;
  if ( v49 )
  {
    if ( !v46 )
      UpdateAttributeListEntry(a1, a2, (__int64)&v57, *(_WORD *)(v14 + 14), 0LL, (__int64)v72);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v72);
    memset(v72, 0, 0x58uLL);
    v24 = v22;
    if ( v46 )
      v24 = 0;
    LODWORD(Buf2) = NumberOfBytes;
    CreateAttributeList(a1, a2, v55[0], v24, v57, v60, (SIZE_T)Buf2, v72);
  }
  LOBYTE(v23) = v48;
  if ( v48 )
  {
    v23 = *(unsigned int *)(*(_QWORD *)v55 + 24LL);
    if ( (unsigned int)v23 < v58 )
      memset((void *)(*(_QWORD *)v55 + v23), 0, v58 - (unsigned int)v23);
  }
  NtfsCleanupAttributeContext(v23, a4);
  memset(a4, 0, 0x58uLL);
  LODWORD(v43) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           a2,
                           &v53,
                           (unsigned __int64)&v63 & -(__int64)(v47 != 0),
                           0,
                           0LL,
                           v43,
                           (__int64)a4) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 217276, v25, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x59000350BCLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217276);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217276LL);
  }
  if ( v46 )
  {
    a4[1] = v22;
    *a4 = v14;
    a4[4] += *(unsigned __int16 *)(a4[4] + 4);
    NtfsAddToAttributeList(a1, a2);
    NtfsCleanupAttributeContext(v32, a4);
    memset(a4, 0, 0x58uLL);
    LODWORD(v44) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v44, (__int64)a4) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 217317, v33, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A000350E5LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217317);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217317LL);
    }
    while ( v47 && *(_QWORD *)(v14 + 16) != *(_QWORD *)(*a4 + 16) )
    {
      if ( a4[5] )
      {
        LODWORD(Size) = 0;
        v34 = NtfsLookupExternalAttribute(a1, a2, 128, 0LL, 0, 0LL, Size, (__int64)a4);
      }
      else
      {
        LODWORD(v45) = 0;
        v34 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, v45, (__int64)a4);
      }
      if ( !v34 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 217335, v35, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B000350F7LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 217335);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 217335LL);
      }
    }
    v22 = v52;
  }
  if ( (_BYTE *)v53.Buffer != v74 )
    ExFreePoolWithTag(v53.Buffer, 0);
  v36 = v64;
  if ( v64 )
  {
    *v64 = Bcb;
    *v69 = v22;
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
  NtfsCleanupAttributeContext(v36, v72);
  NtfsCleanupAttributeContext(v37, v73);
  return v61;
}
