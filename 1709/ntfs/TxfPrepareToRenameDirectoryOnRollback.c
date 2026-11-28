/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C0209118
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C0206224 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsGetNextChildLcb @ 0x1C0002E90 (NtfsGetNextChildLcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C0052AAC (TxfPTRDORCheckBufferSize.c)
 *     NtfsGetNextScb @ 0x1C00ABF94 (NtfsGetNextScb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 */

_QWORD *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        _QWORD *a1,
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
  __int64 v16; // rcx
  __int64 v17; // rbx
  _QWORD *NextChildLcb; // rax
  unsigned __int8 i; // bl
  unsigned __int16 *v20; // r8
  unsigned __int16 *v21; // r9
  int v22; // r10d
  __int64 v23; // rcx
  _QWORD *result; // rax
  __int64 v25; // [rsp+78h] [rbp+30h]

  TxfPTRDORCheckBufferSize(a6, *(_WORD *)(a3 + 640) + *a4 + 2);
  memmove(*((void **)a6 + 1), *(const void **)(a3 + 648), *(unsigned __int16 *)(a3 + 640));
  v11 = *(_WORD *)(a3 + 640);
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
  v14 = *a6 - a2[320];
  v15 = 0;
  v25 = (__int64)a2;
  do
  {
    NtfsAcquireExclusiveScbEx(a1, v25, 0);
    if ( !v13 && (unsigned __int16 *)v25 != a2 && *(_QWORD *)(*(_QWORD *)(v25 + 168) + 304LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 304LL) + 136LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 304LL) + 152LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 304LL) + 152LL), 0);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 304LL) + 152LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 304LL) + 136LL));
    }
    v16 = 1795LL;
    if ( *(_WORD *)v25 == 1795 )
    {
      v17 = 0LL;
      while ( 1 )
      {
        NextChildLcb = NtfsGetNextChildLcb(v16, (unsigned __int16 *)v25, (_QWORD *)v17);
        v17 = (__int64)NextChildLcb;
        if ( !NextChildLcb )
          break;
        FsRtlAcquireHeaderMutex(NextChildLcb[3] + 104LL, NextChildLcb[3] + 144LL);
        NtfsRemovePrefixSafe(v17);
        FsRtlReleaseHeaderMutex(*(_QWORD *)(v17 + 24) + 104LL, *(_QWORD *)(v17 + 24) + 144LL);
        if ( (*(_DWORD *)(v17 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v17 + 48) + 88LL) + 4968LL),
            *(unsigned int *)(v17 + 208),
            v17);
          *(_DWORD *)(v17 + 4) &= ~0x20u;
          *(_DWORD *)(v17 + 208) = 0;
        }
      }
      if ( *(_WORD *)(v25 + 640) )
      {
        TxfPTRDORCheckBufferSize((unsigned __int16 *)(v25 + 640), v14 + *(_WORD *)(v25 + 640));
        if ( !v13 )
        {
          for ( i = 0; ; i = 1 )
          {
            LOBYTE(v15) = v14 > 0;
            if ( v15 == i )
            {
              memmove(*(void **)(v25 + 648), *((const void **)a6 + 1), v12);
            }
            else if ( (unsigned __int16 *)v25 != a2 )
            {
              memmove(
                (void *)(*(_QWORD *)(v25 + 648) + v12),
                (const void *)(*(_QWORD *)(v25 + 648) + v12 - v14),
                v14 + *(unsigned __int16 *)(v25 + 640) - v12);
            }
            if ( i )
              break;
          }
          v15 = 0;
          v13 = a5;
          *(_WORD *)(v25 + 640) += v14;
          *(_DWORD *)(v25 + 656) = 0;
          v20 = *(unsigned __int16 **)(v25 + 648);
          v21 = (unsigned __int16 *)((char *)v20 + *(unsigned __int16 *)(v25 + 640));
          v22 = *(_DWORD *)(v25 + 656);
          while ( v20 < v21 )
            v22 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v25 + 176) + 848LL) + 2LL * *v20++) + 37 * v22;
          *(_DWORD *)(v25 + 656) = v22;
        }
      }
    }
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v25 + 168));
    result = NtfsGetNextScb(v23, v25, a2, 0);
    v25 = (__int64)result;
  }
  while ( result );
  return result;
}
