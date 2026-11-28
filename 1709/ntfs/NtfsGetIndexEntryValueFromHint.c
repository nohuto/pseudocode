/*
 * XREFs of NtfsGetIndexEntryValueFromHint @ 0x1C01DA284
 * Callers:
 *     NtfsReadFileRecord @ 0x1C00BF710 (NtfsReadFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsUpdateFileNameInParent @ 0x1C00F6440 (NtfsUpdateFileNameInParent.c)
 *     NtfsRemoveLink @ 0x1C00FE39C (NtfsRemoveLink.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01ADAB4 (NtfsUpdateFileNameFlags.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsGetNextParentLcb @ 0x1C000EA88 (NtfsGetNextParentLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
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
  __int64 v7; // r10
  __int64 v8; // r15
  __int64 v9; // r8
  char *v10; // r12
  char v11; // r13
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 NextParentLcb; // rax
  unsigned int v18; // edi
  char *PoolWithTag; // rax
  int v20; // edi
  int v21; // edi
  int v22; // edi
  __int64 v23; // rax
  char v24; // si
  _QWORD *NextChildScb; // rax
  char v27; // [rsp+30h] [rbp-88h]
  char v28; // [rsp+32h] [rbp-86h]
  __int128 v29; // [rsp+38h] [rbp-80h]
  __int128 v30; // [rsp+48h] [rbp-70h]
  __int64 v32; // [rsp+C8h] [rbp+10h] BYREF
  _QWORD *v33; // [rsp+D0h] [rbp+18h]
  char *v34; // [rsp+D8h] [rbp+20h]

  v34 = a4;
  v33 = a3;
  v7 = a1;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v27 = 0;
  v11 = 0;
  v28 = 0;
  if ( !a2 || !*(_DWORD *)a2 )
    return 0;
  v29 = *a2;
  v30 = a2[1];
  v12 = *a2;
  if ( v12 == 1 )
  {
    if ( !*((_QWORD *)&v29 + 1) )
      goto LABEL_52;
    v18 = *(unsigned __int16 *)v30 + 66;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v18, 0x4946744Eu);
    v10 = PoolWithTag;
    if ( !PoolWithTag )
      goto LABEL_52;
    memset(PoolWithTag, 0, v18);
    *(_QWORD *)v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)&v29 + 1) + 168LL) + 8LL);
    v10[64] = *(_WORD *)v30 >> 1;
    v10[65] = BYTE8(v30);
    memmove(v10 + 66, *(const void **)(v30 + 8), *(unsigned __int16 *)v30);
    v12 = 6;
    v14 = (__int64)v10;
    goto LABEL_25;
  }
  v13 = (unsigned int)*a2 - 2;
  if ( (unsigned int)*a2 == 2 )
  {
    if ( !(_QWORD)v30 )
      goto LABEL_52;
    v15 = *(_QWORD *)(v30 + 32);
    if ( v15 )
    {
      v14 = *(_QWORD *)(v15 + 72);
      if ( v14 )
      {
        v12 = 5;
        goto LABEL_26;
      }
    }
    v16 = *(_QWORD *)(v30 + 24);
    if ( !v16 )
      goto LABEL_52;
    v12 = 3;
    v14 = *(_QWORD *)(v16 + 168);
    goto LABEL_15;
  }
  v13 = (unsigned int)*a2 - 3;
  v14 = *((_QWORD *)a2 + 2);
  if ( (unsigned int)*a2 == 3 )
  {
LABEL_15:
    if ( !v14 )
      goto LABEL_52;
    while ( 1 )
    {
      NextParentLcb = NtfsGetNextParentLcb(v13, v14, v9);
      v9 = NextParentLcb;
      if ( !NextParentLcb )
        break;
      if ( !*((_QWORD *)&v29 + 1) || *(_QWORD *)(NextParentLcb + 24) == *((_QWORD *)&v29 + 1) )
      {
        v12 = 5;
        v14 = NextParentLcb;
        break;
      }
    }
    if ( v12 == 3 )
      goto LABEL_52;
LABEL_25:
    v7 = a1;
    goto LABEL_26;
  }
  if ( (unsigned int)*a2 == 8 )
  {
    if ( !(_QWORD)v30 )
      goto LABEL_52;
    v12 = 6;
    v14 = v30 + 16;
  }
LABEL_26:
  v20 = v12 - 4;
  if ( !v20 )
  {
    if ( !v14 )
      goto LABEL_52;
    v14 = *(_QWORD *)(v14 + 72);
    if ( !v14 )
      goto LABEL_52;
    goto LABEL_33;
  }
  v21 = v20 - 1;
  if ( !v21 )
  {
LABEL_33:
    if ( !v14 )
      goto LABEL_52;
    if ( !*((_QWORD *)&v29 + 1) )
      *((_QWORD *)&v29 + 1) = *(_QWORD *)(v14 + 24);
    v14 = *(_QWORD *)(v14 + 216);
    goto LABEL_37;
  }
  v22 = v21 - 1;
  if ( v22 )
  {
    if ( v22 == 1 )
      goto LABEL_47;
    goto LABEL_52;
  }
LABEL_37:
  if ( v14 )
  {
    if ( !*((_QWORD *)&v29 + 1) )
    {
      v23 = NtfsCreateFcb(v7, *(_QWORD *)(v7 + 64), 0LL, *(_QWORD *)v14, 162, &v32);
      v8 = v23;
      if ( (v32 & 1) == 0 )
        goto LABEL_52;
      v24 = 1;
      v27 = 1;
      NtfsAcquireSharedFcb(a1, v23, 0LL, 0);
      NextChildScb = 0LL;
      while ( 1 )
      {
        NextChildScb = NtfsGetNextChildScb(v8, (__int64)NextChildScb, 0);
        if ( !NextChildScb )
          break;
        if ( *((_DWORD *)NextChildScb + 60) == 160 )
        {
          *((_QWORD *)&v29 + 1) = NextChildScb;
          break;
        }
      }
      NtfsReleaseFcb(a1, v8);
      if ( !*((_QWORD *)&v29 + 1) )
        goto LABEL_53;
    }
    WORD4(v30) = 2 * (*(unsigned __int8 *)(v14 + 64) + 33);
LABEL_47:
    if ( v14 && *((_QWORD *)&v29 + 1) )
    {
      *v33 = *((_QWORD *)&v29 + 1);
      *a5 = v14;
      if ( a6 )
        *a6 = WORD4(v30);
      v11 = 1;
      v28 = 1;
    }
  }
LABEL_52:
  v24 = v27;
LABEL_53:
  if ( v11 )
  {
    *v34 = v24;
    *a7 = v10 != 0LL;
  }
  else
  {
    if ( v10 )
      ExFreePoolWithTag(v10, 0);
    if ( v24 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v8 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 88) + 624LL));
      return v28;
    }
  }
  return v11;
}
