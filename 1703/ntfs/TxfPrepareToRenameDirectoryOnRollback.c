/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C01FA418
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01F738C (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildLcb @ 0x1C001377C (NtfsGetNextChildLcb.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C004F5EC (TxfPTRDORCheckBufferSize.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsGetNextScb @ 0x1C00EEEB4 (NtfsGetNextScb.c)
 */

_QWORD *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // r15
  char v13; // r12
  __int16 v14; // bp
  int v15; // esi
  unsigned __int16 *v16; // r8
  __int64 v17; // rbx
  __int64 NextChildLcb; // rax
  unsigned __int8 i; // bl
  unsigned __int16 *v20; // r9
  int v21; // r10d
  __int64 v22; // rcx
  _QWORD *result; // rax
  __int64 v24; // [rsp+78h] [rbp+30h]

  TxfPTRDORCheckBufferSize(a6, *(_WORD *)(a3 + 632) + *a4 + 2);
  memmove(*((void **)a6 + 1), *(const void **)(a3 + 640), *(unsigned __int16 *)(a3 + 632));
  v11 = *(_WORD *)(a3 + 632);
  *a6 = v11;
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) != 5 )
  {
    *(_WORD *)(*((_QWORD *)a6 + 1) + 2 * ((unsigned __int64)v11 >> 1)) = 92;
    *a6 += 2;
  }
  memmove((void *)(*((_QWORD *)a6 + 1) + *a6), *((const void **)a4 + 1), *a4);
  *a6 += *a4;
  v12 = *a6;
  v13 = a5;
  v14 = *a6 - a2[316];
  v15 = 0;
  v24 = (__int64)a2;
  do
  {
    NtfsAcquireExclusiveScbEx(a1, v24, 0);
    if ( !v13 && (unsigned __int16 *)v24 != a2 && *(_QWORD *)(*(_QWORD *)(v24 + 168) + 304LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v24 + 168) + 304LL) + 136LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 168) + 304LL) + 152LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v24 + 168) + 304LL) + 152LL), 0);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 168) + 304LL) + 152LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v24 + 168) + 304LL) + 136LL));
    }
    if ( *(_WORD *)v24 == 1795 )
    {
      v17 = 0LL;
      while ( 1 )
      {
        NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)v24, v17);
        v17 = NextChildLcb;
        if ( !NextChildLcb )
          break;
        FsRtlAcquireHeaderMutex(*(_QWORD *)(NextChildLcb + 24) + 104LL, *(_QWORD *)(NextChildLcb + 24) + 144LL, v16);
        NtfsRemovePrefixSafe(v17);
        FsRtlReleaseHeaderMutex(*(_QWORD *)(v17 + 24) + 104LL, *(_QWORD *)(v17 + 24) + 144LL);
        if ( (*(_DWORD *)(v17 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 40) + 88LL) + 5032LL),
            *(_DWORD *)(v17 + 200),
            v17);
          *(_DWORD *)(v17 + 4) &= ~0x20u;
          *(_DWORD *)(v17 + 200) = 0;
        }
      }
      if ( *(_WORD *)(v24 + 632) )
      {
        TxfPTRDORCheckBufferSize((unsigned __int16 *)(v24 + 632), v14 + *(_WORD *)(v24 + 632));
        if ( !v13 )
        {
          for ( i = 0; ; i = 1 )
          {
            LOBYTE(v15) = v14 > 0;
            if ( v15 == i )
            {
              memmove(*(void **)(v24 + 640), *((const void **)a6 + 1), v12);
            }
            else if ( (unsigned __int16 *)v24 != a2 )
            {
              memmove(
                (void *)(*(_QWORD *)(v24 + 640) + v12),
                (const void *)(*(_QWORD *)(v24 + 640) + v12 - v14),
                v14 + *(unsigned __int16 *)(v24 + 632) - v12);
            }
            if ( i )
              break;
          }
          v15 = 0;
          v13 = a5;
          *(_WORD *)(v24 + 632) += v14;
          *(_DWORD *)(v24 + 648) = 0;
          v16 = *(unsigned __int16 **)(v24 + 640);
          v20 = (unsigned __int16 *)((char *)v16 + *(unsigned __int16 *)(v24 + 632));
          v21 = *(_DWORD *)(v24 + 648);
          while ( v16 < v20 )
            v21 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v24 + 176) + 848LL) + 2LL * *v16++) + 37 * v21;
          *(_DWORD *)(v24 + 648) = v21;
        }
      }
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v24 + 168), (__int64)v16);
    result = NtfsGetNextScb(v22, v24, a2, 0);
    v24 = (__int64)result;
  }
  while ( result );
  return result;
}
