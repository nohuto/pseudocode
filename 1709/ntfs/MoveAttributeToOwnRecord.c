/*
 * XREFs of MoveAttributeToOwnRecord @ 0x1C0149CA0
 * Callers:
 *     MakeRoomForAttribute @ 0x1C00A7748 (MakeRoomForAttribute.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FAE54 (NtfsRestartRemoveAttribute.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsBuildMappingPairs @ 0x1C01041E0 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0104484 (NtfsGetSizeForMappingPairs.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0141308 (NtfsDeleteAttributeAllocation.c)
 *     CreateAttributeList @ 0x1C014A814 (CreateAttributeList.c)
 *     NtfsCloneFileRecord @ 0x1C014AA10 (NtfsCloneFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C014AB04 (GetSizeForAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C016E720 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C016E940 (NtfsAddToAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t Size; // [rsp+38h] [rbp-210h]
  char v41; // [rsp+70h] [rbp-1D8h]
  char v42; // [rsp+71h] [rbp-1D7h]
  char v43; // [rsp+72h] [rbp-1D6h]
  char v44; // [rsp+73h] [rbp-1D5h]
  __int64 v45; // [rsp+78h] [rbp-1D0h] BYREF
  PVOID Bcb; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v47; // [rsp+88h] [rbp-1C0h]
  UNICODE_STRING v48; // [rsp+90h] [rbp-1B8h] BYREF
  SIZE_T v49; // [rsp+A0h] [rbp-1A8h]
  int v50[2]; // [rsp+A8h] [rbp-1A0h]
  __int64 v51; // [rsp+B0h] [rbp-198h]
  __int64 v52; // [rsp+B8h] [rbp-190h] BYREF
  unsigned int v53; // [rsp+C0h] [rbp-188h]
  int v54; // [rsp+C4h] [rbp-184h]
  __int64 v55; // [rsp+C8h] [rbp-180h]
  __int64 v56; // [rsp+D0h] [rbp-178h]
  __int64 v57; // [rsp+D8h] [rbp-170h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-168h]
  unsigned __int8 *v59; // [rsp+E8h] [rbp-160h]
  __int64 v60; // [rsp+F0h] [rbp-158h] BYREF
  _BYTE *v61; // [rsp+F8h] [rbp-150h]
  _DWORD *v62; // [rsp+100h] [rbp-148h]
  PVOID *v63; // [rsp+108h] [rbp-140h]
  LARGE_INTEGER **v64; // [rsp+110h] [rbp-138h]
  __int64 v65; // [rsp+118h] [rbp-130h]
  __int64 v66; // [rsp+120h] [rbp-128h]
  __int64 v67[12]; // [rsp+130h] [rbp-118h] BYREF
  _QWORD v68[12]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE v69[16]; // [rsp+1F0h] [rbp-58h] BYREF

  v63 = a5;
  v65 = (__int64)a5;
  v64 = a6;
  v66 = (__int64)a6;
  v47 = 0LL;
  v42 = 0;
  Bcb = 0LL;
  v51 = *(_QWORD *)(a2 + 88);
  LODWORD(v49) = 0;
  v41 = 0;
  v10 = 0;
  LODWORD(v45) = 0;
  v56 = 0LL;
  v44 = 0;
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v51 + 48) + 168LL) )
  {
    if ( *(_DWORD *)Src == 128 )
    {
      v41 = 1;
      LODWORD(v45) = 1;
    }
    else
    {
      if ( *(_DWORD *)Src == 176 )
        v10 = 2;
      LODWORD(v45) = v10;
    }
  }
  memset(v67, 0, 0x58uLL);
  memset(v68, 0, 0x58uLL);
  *(_QWORD *)v50 = *(_QWORD *)(a4 + 8);
  v53 = *(_DWORD *)(*(_QWORD *)v50 + 24LL);
  v54 = *(_DWORD *)Src;
  Length = 2 * Src[9];
  v48.MaximumLength = Length;
  v48.Length = Length;
  PoolWithTag = (WCHAR *)v69;
  v48.Buffer = (PWCH)v69;
  if ( Length > 0x10u )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, Length, 0x4146744Eu);
    v48.Buffer = PoolWithTag;
    Length = v48.Length;
  }
  memmove(PoolWithTag, &Src[*((unsigned __int16 *)Src + 5)], Length);
  if ( Src[8] == 1 )
  {
    v42 = 1;
    v57 = *((_QWORD *)Src + 2);
  }
  for ( i = Src; ; i += *((unsigned int *)i + 1) )
  {
    v59 = i;
    if ( *(_DWORD *)i == -1 )
      break;
    if ( *(_DWORD *)i == 128 && !i[8] && *((_DWORD *)i + 4) )
    {
      v44 = 1;
      break;
    }
  }
  v43 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v67);
  if ( v43 )
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            *(_DWORD *)Src,
            &v48,
            (unsigned __int64)&v57 & -(__int64)(v42 != 0),
            0,
            0LL,
            0,
            (__int64)v68) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218131, v26, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, (__int64)Src, (_LIST_ENTRY *)0x5700035413LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218131LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218131LL);
    }
  }
  else
  {
    LODWORD(v49) = GetSizeForAttributeList(*(_QWORD *)v50);
  }
  v47 = NtfsCloneFileRecord(a1, a2, v45, (unsigned int)&Bcb, (__int64)&v52);
  v58 = v52 & 0xFFFFFFFFFFFFLL;
  v14 = v47 + *(unsigned __int16 *)(v47 + 20);
  memmove((void *)v14, Src, *((unsigned int *)Src + 1));
  v15 = v47;
  *(_WORD *)(v14 + 14) = *(_WORD *)(v47 + 40);
  ++*(_WORD *)(v15 + 40);
  v16 = (_DWORD *)(v14 + *(unsigned int *)(v14 + 4));
  v62 = v16;
  *v16 = -1;
  v16[1] = 289896834;
  *(_DWORD *)(v15 + 24) = (_DWORD)v16 - v15 + 8;
  if ( v41 )
  {
    v55 = *(_QWORD *)(v51 + 48) + 384LL;
    NtfsCleanupAttributeContext(v51, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218194, 0, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5800035452LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218194LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218194LL);
    }
    v45 = ((__int64)(*(unsigned int *)(v51 + 472) + (unsigned __int64)(unsigned int)(16 * *(_DWORD *)(v51 + 352))) >> *(_BYTE *)(v51 + 480))
        - 1;
    v60 = *((_QWORD *)Src + 3);
    NtfsDeleteAttributeAllocation(a1, *(_QWORD *)(v51 + 48), v51, &v45, (PVOID *)a4, 0);
    v27 = *((_QWORD *)Src + 3) + 1LL;
    v45 = v27;
    *(_QWORD *)(v14 + 16) = v27;
    SizeForMappingPairs = NtfsGetSizeForMappingPairs(v55, 0xFFFFFFFF, v27, &v60, &v45);
    *(_DWORD *)(v14 + 4) = ((v48.Length + 7) & 0xFFFFFFF8) + 64 + ((SizeForMappingPairs + 7) & 0xFFFFFFF8);
    v29 = (_BYTE *)(v14 + 64);
    v61 = (_BYTE *)(v14 + 64);
    if ( v48.Length )
    {
      *(_BYTE *)(v14 + 9) = v48.Length >> 1;
      *(_WORD *)(v14 + 10) = 64;
      memmove((void *)(v14 + 64), v48.Buffer, v48.Length);
      v29 += (v48.Length + 7) & 0xFFFFFFF8;
      v61 = v29;
    }
    *(_WORD *)(v14 + 32) = (_WORD)v29 - v14;
    v30 = (_DWORD *)(v14 + *(unsigned int *)(v14 + 4));
    v62 = v30;
    *v30 = -1;
    v30[1] = 289896834;
    v22 = (LARGE_INTEGER *)v47;
    *(_DWORD *)(v47 + 24) = (_DWORD)v30 - v47 + 8;
    *v29 = 0;
    NtfsBuildMappingPairs(v55, *(_QWORD *)(v14 + 16), &v45, v29);
    *(_QWORD *)(v14 + 24) = v45;
  }
  else
  {
    v17 = v68;
    if ( !v43 )
      v17 = (_QWORD *)a4;
    if ( v17[6] )
    {
      v31 = v68;
      if ( !v43 )
        v31 = (_QWORD *)a4;
      v18 = *(unsigned int *)(v31[4] + 16LL);
    }
    else
    {
      v18 = *(unsigned int *)(a2 + 8);
    }
    v19 = (_DWORD)Src - v50[0];
    v20 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v51 + 48),
            *(void **)(a4 + 16),
            6,
            0LL,
            0,
            5,
            (__int64 *)Src,
            *((_DWORD *)Src + 1),
            v18 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
            (unsigned __int16)Src - LOWORD(v50[0]),
            0,
            *(_DWORD *)(v51 + 352));
    v21 = *(_QWORD *)v50;
    *(LARGE_INTEGER *)(*(_QWORD *)v50 + 8LL) = v20;
    v56 = (__int64)Src;
    NtfsRestartRemoveAttribute(v21, v19);
    v22 = (LARGE_INTEGER *)v47;
  }
  v22[1] = NtfsWriteLog(
             a1,
             *(_QWORD *)(v51 + 48),
             Bcb,
             2,
             (__int64 *)v22,
             v22[3].LowPart,
             0,
             0LL,
             0,
             v58 << *(_BYTE *)(v51 + 484),
             0,
             0,
             *(_DWORD *)(v51 + 352));
  v23 = 0LL;
  if ( v43 )
  {
    if ( !v41 )
      UpdateAttributeListEntry(
        a1,
        a2,
        LODWORD(v68[4]) + 16,
        *(unsigned __int16 *)(v68[4] + 24LL),
        (__int64)&v52,
        *(_WORD *)(v14 + 14),
        0LL,
        (__int64)v67);
  }
  else
  {
    NtfsCleanupAttributeContext(0LL, v67);
    memset(v67, 0, 0x58uLL);
    v24 = (int)v22;
    if ( v41 )
      v24 = 0;
    LODWORD(NumberOfBytes) = v49;
    CreateAttributeList(a1, a2, v50[0], v24, v52, v56, NumberOfBytes, (__int64)v67);
  }
  LOBYTE(v23) = v44;
  if ( v44 )
  {
    v23 = *(unsigned int *)(*(_QWORD *)v50 + 24LL);
    if ( (unsigned int)v23 < v53 )
      memset((void *)(*(_QWORD *)v50 + v23), 0, v53 - (unsigned int)v23);
  }
  NtfsCleanupAttributeContext(v23, (_QWORD *)a4);
  memset((void *)a4, 0, 0x58uLL);
  if ( !NtfsLookupInFileRecord(
          a1,
          a2,
          (_DWORD *)(a2 + 8),
          v54,
          &v48,
          (unsigned __int64)&v57 & -(__int64)(v42 != 0),
          0,
          0LL,
          0,
          a4) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218396, v25, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x590003551CLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218396LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218396LL);
  }
  if ( v41 )
  {
    *(_QWORD *)(a4 + 8) = v22;
    *(_QWORD *)a4 = v14;
    *(_QWORD *)(a4 + 32) += *(unsigned __int16 *)(*(_QWORD *)(a4 + 32) + 4LL);
    NtfsAddToAttributeList(a1, a2, v52, a4);
    NtfsCleanupAttributeContext(v32, (_QWORD *)a4);
    memset((void *)a4, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 128, 0LL, 0LL, 0, 0LL, 0, a4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218437, v33, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5A00035545LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218437LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218437LL);
    }
    while ( v42 && *(_QWORD *)(v14 + 16) != *(_QWORD *)(*(_QWORD *)a4 + 16LL) )
    {
      if ( *(_QWORD *)(a4 + 40) )
      {
        LODWORD(Size) = 0;
        v34 = NtfsLookupExternalAttribute(a1, a2, 0x80u, 0LL, 0LL, 0, 0LL, Size, a4);
      }
      else
      {
        v34 = NtfsLookupInFileRecord(a1, a2, 0LL, 128, 0LL, 0LL, 0, 0LL, 0, a4);
      }
      if ( !v34 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218455, v35, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5B00035557LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 218455LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218455LL);
      }
    }
    v22 = (LARGE_INTEGER *)v47;
  }
  if ( (_BYTE *)v48.Buffer != v69 )
    ExFreePoolWithTag(v48.Buffer, 0);
  v36 = v63;
  if ( v63 )
  {
    *v63 = Bcb;
    *v64 = v22;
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
  NtfsCleanupAttributeContext((__int64)v36, v67);
  NtfsCleanupAttributeContext(v37, v68);
  return v58;
}
