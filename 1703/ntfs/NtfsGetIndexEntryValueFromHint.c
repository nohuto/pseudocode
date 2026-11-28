/*
 * XREFs of NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC
 * Callers:
 *     NtfsReadFileRecord @ 0x1C00BBE50 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00DABFC (NtfsUpdateFileNameInParent.c)
 *     NtfsRemoveLink @ 0x1C00ECFB4 (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextParentLcb @ 0x1C001348C (NtfsGetNextParentLcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 */

char __fastcall NtfsGetIndexEntryValueFromHint(
        __int64 a1,
        __int128 *a2,
        _QWORD *a3,
        char *a4,
        __int64 *a5,
        _WORD *a6,
        bool *a7)
{
  __int64 v8; // r15
  __int64 v9; // rdx
  char *v10; // r12
  char v11; // r13
  int v12; // esi
  __int64 v13; // rdi
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 NextParentLcb; // rax
  unsigned int v17; // esi
  char *PoolWithTag; // rax
  int v19; // esi
  int v20; // esi
  int v21; // esi
  __int64 v22; // rax
  _QWORD *NextChildScb; // rax
  __int64 v24; // r8
  char v26; // [rsp+31h] [rbp-87h]
  char v27; // [rsp+32h] [rbp-86h]
  __int128 v28; // [rsp+38h] [rbp-80h]
  __int128 v29; // [rsp+48h] [rbp-70h]
  char *v30; // [rsp+60h] [rbp-58h]
  __int64 v31; // [rsp+68h] [rbp-50h]
  __int64 v33; // [rsp+C8h] [rbp+10h] BYREF
  _QWORD *v34; // [rsp+D0h] [rbp+18h]
  char *v35; // [rsp+D8h] [rbp+20h]

  v35 = a4;
  v34 = a3;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v30 = 0LL;
  v26 = 0;
  v11 = 0;
  v27 = 0;
  if ( !a2 || !*(_DWORD *)a2 )
    return 0;
  v28 = *a2;
  v29 = a2[1];
  v12 = *a2;
  if ( v12 == 1 )
  {
    if ( !*((_QWORD *)&v28 + 1) )
      goto LABEL_52;
    v17 = *(unsigned __int16 *)v29 + 66;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v17, 0x4946744Eu);
    v10 = PoolWithTag;
    v30 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_52;
    memset(PoolWithTag, 0, v17);
    *(_QWORD *)v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v28 + 1) + 168LL) + 8LL);
    v10[64] = (unsigned __int64)*(unsigned __int16 *)v29 >> 1;
    v10[65] = BYTE8(v29);
    memmove(v10 + 66, *(const void **)(v29 + 8), *(unsigned __int16 *)v29);
    v12 = 6;
    v13 = (__int64)v10;
    goto LABEL_25;
  }
  if ( (unsigned int)*a2 == 2 )
  {
    if ( !(_QWORD)v29 )
      goto LABEL_52;
    v14 = *(_QWORD *)(v29 + 32);
    if ( v14 )
    {
      v13 = *(_QWORD *)(v14 + 72);
      if ( v13 )
      {
        v12 = 5;
        goto LABEL_25;
      }
    }
    v15 = *(_QWORD *)(v29 + 24);
    if ( !v15 )
      goto LABEL_52;
    v12 = 3;
    v13 = *(_QWORD *)(v15 + 168);
    goto LABEL_15;
  }
  v13 = *((_QWORD *)a2 + 2);
  if ( (unsigned int)*a2 == 3 )
  {
LABEL_15:
    if ( !v13 )
      goto LABEL_52;
    while ( 1 )
    {
      NextParentLcb = NtfsGetNextParentLcb(v13, v9);
      v9 = NextParentLcb;
      if ( !NextParentLcb )
        break;
      if ( !*((_QWORD *)&v28 + 1) || *(_QWORD *)(NextParentLcb + 24) == *((_QWORD *)&v28 + 1) )
      {
        v12 = 5;
        v13 = NextParentLcb;
        break;
      }
    }
    if ( v12 == 3 )
      goto LABEL_52;
    goto LABEL_25;
  }
  if ( (unsigned int)*a2 == 8 )
  {
    if ( !(_QWORD)v29 )
      goto LABEL_52;
    v12 = 6;
    v13 = v29 + 16;
  }
LABEL_25:
  v19 = v12 - 4;
  if ( !v19 )
  {
    if ( !v13 )
      goto LABEL_52;
    v13 = *(_QWORD *)(v13 + 72);
    if ( !v13 )
      goto LABEL_52;
    goto LABEL_32;
  }
  v20 = v19 - 1;
  if ( !v20 )
  {
LABEL_32:
    if ( !v13 )
      goto LABEL_52;
    if ( !*((_QWORD *)&v28 + 1) )
      *((_QWORD *)&v28 + 1) = *(_QWORD *)(v13 + 24);
    v13 = *(_QWORD *)(v13 + 208);
    goto LABEL_36;
  }
  v21 = v20 - 1;
  if ( v21 )
  {
    if ( v21 == 1 )
      goto LABEL_47;
    goto LABEL_52;
  }
LABEL_36:
  if ( v13 )
  {
    if ( !*((_QWORD *)&v28 + 1) )
    {
      v22 = NtfsCreateFcb(a1, *(_QWORD *)(a1 + 64), 0LL, *(_QWORD *)v13, 34, &v33);
      v8 = v22;
      v31 = v22;
      if ( (v33 & 1) == 0 )
      {
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 64) + 624LL));
        v8 = v31;
        NtfsTeardownStructures(a1, v31, 0LL, 1u, 0LL);
        v10 = v30;
        v11 = 0;
        goto LABEL_52;
      }
      v26 = 1;
      NtfsAcquireSharedFcb(a1, v22, 0LL, 0);
      NextChildScb = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v8, (__int64)NextChildScb, 0);
        if ( !NextChildScb )
          break;
        if ( *((_DWORD *)NextChildScb + 60) == 160 )
        {
          *((_QWORD *)&v28 + 1) = NextChildScb;
          break;
        }
      }
      NtfsReleaseFcb(a1, v8, v24);
      if ( !*((_QWORD *)&v28 + 1) )
        goto LABEL_52;
    }
    WORD4(v29) = 2 * *(unsigned __int8 *)(v13 + 64) + 66;
LABEL_47:
    if ( v13 && *((_QWORD *)&v28 + 1) )
    {
      *v34 = *((_QWORD *)&v28 + 1);
      *a5 = v13;
      if ( a6 )
        *a6 = WORD4(v29);
      v11 = 1;
      v27 = 1;
    }
  }
LABEL_52:
  if ( v11 )
  {
    *v35 = v26;
    *a7 = v10 != 0LL;
  }
  else
  {
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
    if ( v26 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v8 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 88) + 624LL));
      return v27;
    }
  }
  return v11;
}
