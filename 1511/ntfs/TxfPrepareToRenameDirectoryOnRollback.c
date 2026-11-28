/*
 * XREFs of TxfPrepareToRenameDirectoryOnRollback @ 0x1C01DA388
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildLcb @ 0x1C0017648 (NtfsGetNextChildLcb.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     TxfPTRDORCheckBufferSize @ 0x1C004BA6C (TxfPTRDORCheckBufferSize.c)
 *     NtfsRemovePrefixSafe @ 0x1C00F1A2C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsGetNextScb @ 0x1C00F1B7C (NtfsGetNextScb.c)
 */

_QWORD *__fastcall TxfPrepareToRenameDirectoryOnRollback(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        char a5,
        unsigned __int16 *a6)
{
  unsigned __int16 v11; // cx
  unsigned __int16 v12; // r14
  __int16 v13; // si
  __int64 v14; // rbx
  __int64 NextChildLcb; // rax
  char i; // bl
  unsigned __int16 *v17; // r8
  unsigned __int16 *v18; // r9
  int v19; // r10d
  __int64 v20; // rcx
  _QWORD *result; // rax
  __int64 v22; // [rsp+68h] [rbp+30h]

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
  v13 = *a6 - *(_WORD *)(a2 + 632);
  v22 = a2;
  do
  {
    NtfsAcquireExclusiveScbEx(a1, v22, 0);
    if ( !a5 && v22 != a2 && *(_QWORD *)(*(_QWORD *)(v22 + 168) + 296LL) )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v22 + 168) + 296LL) + 136LL), 1u);
      if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 168) + 296LL) + 152LL) )
      {
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(v22 + 168) + 296LL) + 152LL), 0);
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v22 + 168) + 296LL) + 152LL) = 0LL;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v22 + 168) + 296LL) + 136LL));
    }
    if ( *(_WORD *)v22 == 1795 )
    {
      v14 = 0LL;
      while ( 1 )
      {
        NextChildLcb = NtfsGetNextChildLcb((unsigned __int16 *)v22, v14);
        v14 = NextChildLcb;
        if ( !NextChildLcb )
          break;
        FsRtlAcquireHeaderMutex(*(_QWORD *)(NextChildLcb + 24) + 104LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 24) + 144LL));
        NtfsRemovePrefixSafe(v14);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 24) + 144LL));
        FsRtlReleaseHeaderMutex(*(_QWORD *)(v14 + 24) + 104LL);
        if ( (*(_DWORD *)(v14 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 40) + 88LL) + 4976LL),
            *(_DWORD *)(v14 + 200),
            v14);
          *(_DWORD *)(v14 + 4) &= ~0x20u;
          *(_DWORD *)(v14 + 200) = 0;
        }
      }
      if ( *(_WORD *)(v22 + 632) )
      {
        TxfPTRDORCheckBufferSize((unsigned __int16 *)(v22 + 632), v13 + *(_WORD *)(v22 + 632));
        if ( !a5 )
        {
          for ( i = 0; ; i = 1 )
          {
            if ( v13 > 0 == i )
            {
              memmove(*(void **)(v22 + 640), *((const void **)a6 + 1), v12);
            }
            else if ( v22 != a2 )
            {
              memmove(
                (void *)(*(_QWORD *)(v22 + 640) + v12),
                (const void *)(*(_QWORD *)(v22 + 640) + v12 - v13),
                v13 + *(unsigned __int16 *)(v22 + 632) - v12);
            }
            if ( i )
              break;
          }
          *(_WORD *)(v22 + 632) += v13;
          *(_DWORD *)(v22 + 648) = 0;
          v17 = *(unsigned __int16 **)(v22 + 640);
          v18 = (unsigned __int16 *)((char *)v17 + *(unsigned __int16 *)(v22 + 632));
          v19 = *(_DWORD *)(v22 + 648);
          while ( v17 < v18 )
            v19 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v22 + 176) + 792LL) + 2LL * *v17++) + 37 * v19;
          *(_DWORD *)(v22 + 648) = v19;
        }
      }
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v22 + 168));
    result = NtfsGetNextScb(v20, v22, a2, 0);
    v22 = (__int64)result;
  }
  while ( result );
  return result;
}
