/*
 * XREFs of NtfsModifyAttributeFlags @ 0x1C01ABB34
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsPinMappedData @ 0x1C00F77B4 (NtfsPinMappedData.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0114838 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartChangeValue @ 0x1C016DCD8 (NtfsRestartChangeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 */

char __fastcall NtfsModifyAttributeFlags(__int64 a1, __int64 a2, __int16 a3)
{
  __int64 v6; // rsi
  __int64 v7; // r12
  _DWORD *v8; // r8
  int v9; // r9d
  _WORD *v10; // r14
  unsigned __int16 v11; // ax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  unsigned __int16 *v16; // r14
  unsigned int v17; // r15d
  char v18; // cl
  __int64 v19; // r9
  unsigned int v20; // r12d
  __int64 v21; // rcx
  int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rdx
  char v26; // cl
  __int64 v27; // r8
  __int64 v28; // rcx
  char v29; // di
  int v30; // eax
  int v31; // eax
  __int64 v33; // rsi
  char v34; // [rsp+70h] [rbp-138h]
  bool v35; // [rsp+72h] [rbp-136h]
  char v36; // [rsp+73h] [rbp-135h]
  char v37; // [rsp+75h] [rbp-133h]
  char v38; // [rsp+76h] [rbp-132h]
  __int16 v39; // [rsp+7Ah] [rbp-12Eh]
  __int16 v40; // [rsp+7Eh] [rbp-12Ah]
  void *Src[12]; // [rsp+90h] [rbp-118h] BYREF
  __int64 v42; // [rsp+F0h] [rbp-B8h]
  __int64 v43; // [rsp+F8h] [rbp-B0h]
  __int64 v44; // [rsp+100h] [rbp-A8h]
  __int128 v45; // [rsp+110h] [rbp-98h] BYREF
  __int64 v46; // [rsp+120h] [rbp-88h]

  v43 = *(_QWORD *)(a2 + 168);
  v6 = v43;
  v7 = *(_QWORD *)(a2 + 176);
  v42 = v7;
  v35 = 0;
  v38 = 0;
  v37 = 0;
  v36 = 0;
  memset(Src, 0, 0x58uLL);
  v8 = (_DWORD *)(v43 + 8);
  if ( (unsigned __int16)(*(_WORD *)a2 - 1795) <= 1u )
  {
    if ( !NtfsLookupInFileRecord(a1, v43, v8, 144, (PCUNICODE_STRING)(a2 + 248), 0LL, 0, 0LL, 0, (__int64)Src) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        213379,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x4C00034183LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213379LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213379LL);
    }
    v10 = Src[0];
  }
  else
  {
    if ( !NtfsLookupInFileRecord(
            a1,
            v43,
            v8,
            *(_DWORD *)(a2 + 240),
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)Src)
      && (*(_DWORD *)(a2 + 496) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213386, v9, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003418ALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213386LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213386LL);
    }
    v10 = Src[0];
    if ( (a3 & 0x4000) != 0 && !*((_BYTE *)Src[0] + 8) )
      NtfsConvertToNonresident(a1, v6, (__int64)Src[0], 1, (__int64 *)Src);
  }
  v11 = v10[6];
  v39 = (unsigned __int8)v11;
  v40 = v11 & 0x8000;
  if ( (((unsigned __int16)a3 ^ v11) & 0x4000) != 0 )
  {
    v12 = *(_QWORD *)(v6 + 304);
    if ( v12 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
      v37 = 1;
      v13 = *(_QWORD *)(v6 + 304);
      if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || *(_QWORD *)(v13 + 24) || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 213472LL);
        NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 213472LL);
      }
    }
    v38 = 1;
  }
  v14 = *(_QWORD *)(a2 + 168);
  if ( Src[6] )
    v15 = *((unsigned int *)Src[4] + 4);
  else
    v15 = *(unsigned int *)(v14 + 8);
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(v14 + 88) + 48LL),
    (LARGE_INTEGER)(v15 << *(_BYTE *)(*(_QWORD *)(v14 + 88) + 484LL)),
    *(_DWORD *)(*(_QWORD *)(v14 + 88) + 352LL),
    &Src[2]);
  v16 = (unsigned __int16 *)Src[0];
  v17 = *(_DWORD *)(a2 + 436);
  v18 = *(_BYTE *)(a2 + 446);
  v34 = v18;
  if ( *(_DWORD *)Src[0] == 128 )
  {
    if ( (a3 & 0x80FF) != 0 )
    {
      if ( (*((_WORD *)Src[0] + 6) & 0x80FF) == 0 )
      {
        v35 = 1;
        v17 = 16 << *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
        v18 = 4;
        v34 = 4;
        while ( v17 > *(_DWORD *)(v7 + 4808) )
        {
          v34 = --v18;
          v17 >>= 1;
        }
      }
    }
    else
    {
      v17 = 0;
      v18 = 0;
      v34 = 0;
      v35 = (*((_WORD *)Src[0] + 6) & 0x80FF) != 0;
    }
  }
  LODWORD(v19) = 0;
  if ( *((_BYTE *)Src[0] + 8) )
  {
    if ( (a3 & 0x80FF) != 0 && (*(_WORD *)(a2 + 444) & 0x80FF) == 0 )
    {
      v19 = *(__int64 *)(a2 + 24) >> *(_BYTE *)(v7 + 480);
      v44 = v19;
      if ( ((unsigned int)v19 & ((1 << v18) - 1)) != 0 )
      {
        NtfsAddAllocation(a1, 0LL, a2, v19, (1 << v18) - ((unsigned int)v19 & ((1 << v18) - 1)), 0, 0LL);
        if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
          *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
          v36 = 1;
        }
        NtfsWriteFileSizes(a1, a2, 0LL, 0, 1, 1);
        NtfsCleanupAttributeContext(v21, Src);
        memset(Src, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)Src)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213635, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900034283LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213635LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 213635LL);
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
        v16 = (unsigned __int16 *)Src[0];
      }
    }
    v20 = v16[5];
    if ( !(_WORD)v20 )
      v20 = v16[16];
    if ( v20 > 0x48 )
    {
      v33 = v6 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 213663, v19, v33, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x4D0003429FLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 213663LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v33, 0, 213663LL);
    }
    memmove(&v45, v16, v20);
  }
  else
  {
    v45 = *(_OWORD *)Src[0];
    v46 = *((_QWORD *)Src[0] + 2);
    v20 = 24;
  }
  WORD6(v45) = a3;
  if ( Src[6] )
  {
    v26 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
    v27 = *((unsigned int *)Src[4] + 4);
  }
  else
  {
    v25 = *(_QWORD *)(a2 + 168);
    v26 = *(_BYTE *)(*(_QWORD *)(v25 + 88) + 484LL);
    v27 = *(unsigned int *)(v25 + 8);
  }
  NtfsWriteLog(
    a1,
    *(_QWORD *)(v42 + 48),
    Src[2],
    7,
    (__int64 *)&v45,
    v20,
    7,
    (__int64 *)v16,
    v20,
    v27 << v26,
    (_WORD)v16 - LOWORD(Src[1]),
    0,
    *(_DWORD *)(v42 + 352));
  NtfsRestartChangeValue((__int64)Src[1], (_DWORD)v16 - LODWORD(Src[1]), 0, &v45, v20, 0);
  if ( v35 )
    NtfsSetTotalAllocatedField(a1, a2, a3 & 0x80FF);
  if ( (unsigned __int8)a3 != v39 && ((*(_DWORD *)(a2 + 184) & 0x10) != 0 || *(_DWORD *)v16 == 160) )
  {
    if ( (_BYTE)a3 )
      *(_DWORD *)(v6 + 160) |= 0x800u;
    else
      *(_DWORD *)(v6 + 160) &= ~0x800u;
    *(_DWORD *)(v6 + 168) |= 4u;
    *(_DWORD *)(v6 + 4) |= 0x10u;
    v29 = 1;
  }
  else
  {
    v29 = v36;
  }
  if ( (a3 & 0x8000) != v40 && a3 < 0 )
  {
    v30 = *(_DWORD *)(v6 + 160);
    if ( (v30 & 0x200) == 0 )
    {
      *(_DWORD *)(v6 + 160) = v30 | 0x200;
      *(_DWORD *)(v6 + 168) |= 4u;
      *(_DWORD *)(v6 + 4) |= 0x10u;
      v29 = 1;
    }
  }
  if ( v38 )
  {
    v28 = 0x4000LL;
    if ( (a3 & 0x4000) != 0 )
    {
      v31 = *(_DWORD *)(v6 + 160);
      if ( (v31 & 0x4000) == 0 )
      {
        *(_DWORD *)(v6 + 160) = v31 | 0x4000;
        *(_DWORD *)(v6 + 168) |= 4u;
        *(_DWORD *)(v6 + 4) |= 0x10u;
        v29 = 1;
      }
    }
  }
  *(_DWORD *)(a2 + 436) = v17;
  *(_BYTE *)(a2 + 446) = v34;
  *(_WORD *)(a2 + 444) = a3;
  NtfsCleanupAttributeContext(v28, Src);
  if ( v37 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v6 + 304) + 136LL));
  return v29;
}
