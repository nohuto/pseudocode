/*
 * XREFs of NtfsModifyAttributeFlags @ 0x1C0177B18
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 */

char __fastcall NtfsModifyAttributeFlags(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // rsi
  _DWORD *v7; // r8
  int v8; // r9d
  _WORD *v9; // r14
  unsigned __int16 v10; // cx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  _WORD *v16; // r14
  unsigned int v17; // r15d
  char v18; // r12
  __int64 v19; // rdx
  int v20; // r8d
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // r8
  unsigned int v25; // eax
  unsigned __int16 v26; // cx
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // r9
  __int64 v30; // rcx
  char v31; // di
  int v32; // eax
  int v33; // eax
  __int64 v35; // rsi
  size_t v36; // [rsp+40h] [rbp-168h]
  size_t v37; // [rsp+40h] [rbp-168h]
  char v38; // [rsp+71h] [rbp-137h]
  char v39; // [rsp+73h] [rbp-135h]
  char v40; // [rsp+74h] [rbp-134h]
  bool v41; // [rsp+78h] [rbp-130h]
  unsigned int v42; // [rsp+80h] [rbp-128h]
  __int64 v43; // [rsp+90h] [rbp-118h]
  bool v44; // [rsp+98h] [rbp-110h]
  bool v45; // [rsp+9Ch] [rbp-10Ch]
  void *Src[12]; // [rsp+A0h] [rbp-108h] BYREF
  __int64 v47; // [rsp+100h] [rbp-A8h]
  __int64 v48; // [rsp+108h] [rbp-A0h]
  __int128 v49; // [rsp+110h] [rbp-98h] BYREF
  __int64 v50; // [rsp+120h] [rbp-88h]

  v47 = *(_QWORD *)(a2 + 168);
  v6 = v47;
  v43 = *(_QWORD *)(a2 + 176);
  v41 = 0;
  v40 = 0;
  v39 = 0;
  v38 = 0;
  memset(Src, 0, 0x58uLL);
  v7 = (_DWORD *)(v47 + 8);
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    LODWORD(v36) = 0;
    if ( !NtfsLookupInFileRecord(a1, v47, v7, 0x90u, (const UNICODE_STRING *)(a2 + 248), 0LL, 0, 0LL, v36, (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        213408,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4C000341A0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 213408LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213408LL);
    }
    v9 = Src[0];
  }
  else
  {
    LODWORD(v36) = 0;
    if ( !NtfsLookupInFileRecord(
            a1,
            v47,
            v7,
            *(_DWORD *)(a2 + 240),
            (const UNICODE_STRING *)(a2 + 248),
            0LL,
            0,
            0LL,
            v36,
            (__int64)Src)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 213415, v8, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000341A7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 213415LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213415LL);
    }
    v9 = Src[0];
    if ( (a3 & 0x4000) != 0 && !*((_BYTE *)Src[0] + 8) )
      NtfsConvertToNonresident(a1, v6, (__int64)Src[0], 1, (__int64 *)Src);
  }
  v10 = v9[6];
  v44 = (unsigned __int8)v10 != (unsigned __int8)a3;
  v45 = ((a3 ^ v10) & 0x8000u) != 0;
  if ( (((unsigned __int16)a3 ^ v10) & 0x4000) != 0 )
  {
    v11 = *(_QWORD *)(v6 + 296);
    if ( v11 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v11 + 136), 1u);
      v39 = 1;
      v12 = *(_QWORD *)(v6 + 296);
      if ( (*(_DWORD *)(v12 + 4) & 1) != 0 || *(_QWORD *)(v12 + 24) || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 213501LL);
        NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 213501LL);
      }
    }
    v40 = 1;
  }
  v13 = *(_QWORD *)(a2 + 168);
  if ( Src[6] )
    v14 = *((unsigned int *)Src[4] + 4);
  else
    v14 = *(unsigned int *)(v13 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v13 + 88) + 48LL),
    (LARGE_INTEGER)(v14 << *(_BYTE *)(*(_QWORD *)(v13 + 88) + 484LL)),
    *(_DWORD *)(*(_QWORD *)(v13 + 88) + 352LL),
    &Src[2]);
  v16 = Src[0];
  v17 = *(_DWORD *)(a2 + 436);
  v18 = *(_BYTE *)(a2 + 446);
  if ( *(_DWORD *)Src[0] != 128 )
    goto LABEL_34;
  if ( (a3 & 0x80FF) == 0 )
  {
    v41 = (*((_WORD *)Src[0] + 6) & 0x80FF) != 0;
    v17 = 0;
    v18 = 0;
LABEL_34:
    v19 = v43;
    goto LABEL_35;
  }
  v19 = v43;
  if ( (*((_WORD *)Src[0] + 6) & 0x80FF) == 0 )
  {
    v41 = 1;
    v17 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
    v18 = 4;
    while ( v17 > *(_DWORD *)(v43 + 4760) )
    {
      --v18;
      v17 >>= 1;
    }
  }
LABEL_35:
  if ( *((_BYTE *)Src[0] + 8) )
  {
    if ( (a3 & 0x80FF) != 0 && (*(_WORD *)(a2 + 444) & 0x80FF) == 0 )
    {
      v15 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(v19 + 480);
      v48 = v15;
      if ( ((unsigned int)v15 & ((1 << v18) - 1)) != 0 )
      {
        NtfsAddAllocation(a1, 0LL, a2, v15, (1 << v18) - ((unsigned int)v15 & ((1 << v18) - 1)), 0, 0LL);
        if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
          *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
          v38 = 1;
        }
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
        NtfsCleanupAttributeContext(v21, Src);
        memset(Src, 0, 0x58uLL);
        LODWORD(v37) = 0;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (const UNICODE_STRING *)(a2 + 248),
                0LL,
                0,
                0LL,
                v37,
                (__int64)Src)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 213664, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000342A0LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 213664LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213664LL);
        }
        v23 = *(_QWORD *)(a2 + 168);
        if ( Src[6] )
          v24 = *((unsigned int *)Src[4] + 4);
        else
          v24 = *(unsigned int *)(v23 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(v23 + 88) + 48LL),
          (LARGE_INTEGER)(v24 << *(_BYTE *)(*(_QWORD *)(v23 + 88) + 484LL)),
          *(_DWORD *)(*(_QWORD *)(v23 + 88) + 352LL),
          &Src[2]);
        v16 = Src[0];
      }
    }
    v25 = (unsigned __int16)v16[16];
    v42 = v25;
    v26 = v16[5];
    if ( v26 )
    {
      v25 = v26;
      v42 = v26;
    }
    if ( v25 > 0x48 )
    {
      v35 = v6 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 213692, v15, v35, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4D000342BCLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 213692LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v35, 0, 213692LL);
    }
    memmove(&v49, v16, v25);
    v20 = v42;
  }
  else
  {
    v49 = *(_OWORD *)Src[0];
    v50 = *((_QWORD *)Src[0] + 2);
    v20 = 24;
    v42 = 24;
  }
  WORD6(v49) = a3;
  if ( Src[6] )
  {
    v28 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
    v29 = *((unsigned int *)Src[4] + 4);
  }
  else
  {
    v27 = *(_QWORD *)(a2 + 168);
    v28 = *(_BYTE *)(*(_QWORD *)(v27 + 88) + 484LL);
    v29 = *(unsigned int *)(v27 + 8);
  }
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v43 + 48),
    Src[2],
    7,
    (__int64 *)&v49,
    v20,
    7,
    (__int64 *)v16,
    v20,
    v29 << v28,
    (_WORD)v16 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(v43 + 352));
  NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v16 - LODWORD(Src[1]), 0, &v49, v42, 0);
  v30 = 0LL;
  if ( v41 )
  {
    NtfsSetTotalAllocatedField(a1, a2, a3 & 0x80FF);
    v30 = 0LL;
  }
  if ( v44 && ((*(_DWORD *)(a2 + 184) & 0x10) != 0 || *(_DWORD *)v16 == 160) )
  {
    if ( (_BYTE)a3 )
      *(_DWORD *)(v6 + 160) |= 0x800u;
    else
      *(_DWORD *)(v6 + 160) &= ~0x800u;
    *(_DWORD *)(v6 + 168) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    v31 = 1;
  }
  else
  {
    v31 = v38;
  }
  if ( v45 && a3 < 0 )
  {
    v32 = *(_DWORD *)(v6 + 160);
    if ( (v32 & 0x200) == 0 )
    {
      *(_DWORD *)(v6 + 160) = v32 | 0x200;
      *(_DWORD *)(v6 + 168) |= 4u;
      *(_DWORD *)(v6 + 4) |= 0x10u;
      v31 = 1;
    }
  }
  if ( v40 )
  {
    v30 = 0x4000LL;
    if ( (a3 & 0x4000) != 0 )
    {
      v33 = *(_DWORD *)(v6 + 160);
      if ( (v33 & 0x4000) == 0 )
      {
        *(_DWORD *)(v6 + 160) = v33 | 0x4000;
        *(_DWORD *)(v6 + 168) |= 4u;
        *(_DWORD *)(v6 + 4) |= 0x10u;
        v31 = 1;
      }
    }
  }
  *(_DWORD *)(a2 + 436) = v17;
  *(_BYTE *)(a2 + 446) = v18;
  *(_WORD *)(a2 + 444) = a3;
  NtfsCleanupAttributeContext(v30, Src);
  if ( v39 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 296) + 136LL));
  return v31;
}
