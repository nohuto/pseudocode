/*
 * XREFs of NtfsProcessRollbackStruct @ 0x1C00CD1D8
 * Callers:
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsProcessRollbackListPriv @ 0x1C010DB9C (NtfsProcessRollbackListPriv.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x1C0028428 (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x1C0028DFC (TxfReserveSpaceForAbortPriv.c)
 *     TxfDereferenceTxfFcb @ 0x1C014CD74 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

void __fastcall NtfsProcessRollbackStruct(__int64 a1, char *a2, char a3)
{
  unsigned __int16 v3; // cx
  int v5; // ecx
  char **v6; // rdx
  void **v7; // rcx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rcx
  struct _ERESOURCE *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx

  v3 = *(_WORD *)a2;
  if ( *(_WORD *)a2 != 1831 )
  {
    if ( (a3 & 0x10) != 0 )
    {
      if ( v3 == 1827 && (*((_DWORD *)a2 + 1) & 0x100) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
      }
      v6 = (char **)*((_QWORD *)a2 + 1);
      v7 = (void **)*((_QWORD *)a2 + 2);
      if ( v6[1] != a2 + 8 || *v7 != a2 + 8 )
        __fastfail(3u);
      goto LABEL_12;
    }
    if ( (a3 & 5) == 0 )
      return;
    v5 = v3 - 1827;
    if ( v5 )
    {
      v8 = v5 - 1;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          v10 = v9 - 1;
          if ( !v10 )
          {
            if ( (a3 & 4) != 0 )
            {
              if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
                *(_OWORD *)(*((_QWORD *)a2 + 3) + 248LL) = *((_OWORD *)a2 + 2);
              if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
              {
                *(_DWORD *)(*((_QWORD *)a2 + 3) + 436LL) = *((_DWORD *)a2 + 12);
                *(_BYTE *)(*((_QWORD *)a2 + 3) + 446LL) = a2[54];
                *(_WORD *)(*((_QWORD *)a2 + 3) + 444LL) = *((_WORD *)a2 + 26);
              }
              if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
              {
                *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~*((_DWORD *)a2 + 15);
                *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) |= *((_DWORD *)a2 + 15) & *((_DWORD *)a2 + 14);
              }
            }
            if ( (a2[4] & 8) != 0 && (a3 & 1) != 0 )
              *(_DWORD *)(*((_QWORD *)a2 + 3) + 496LL) &= ~0x2000000u;
            *((_DWORD *)a2 + 1) &= 0xFFFFFFF0;
            goto LABEL_9;
          }
          v11 = (unsigned int)(v10 - 2);
          if ( (_DWORD)v11 )
          {
            if ( (_DWORD)v11 == 26 )
            {
              if ( (a2[4] & 1) != 0 && (a3 & 4) != 0 )
                *(_QWORD *)(*((_QWORD *)a2 + 3) + 64LL) = *((_QWORD *)a2 + 4);
              *((_DWORD *)a2 + 1) &= 0xFFFFFFC0;
            }
            goto LABEL_9;
          }
          if ( (a3 & 4) != 0 )
          {
            if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
            {
              v11 = *((_QWORD *)a2 + 3);
              *(_DWORD *)v11 = *((_DWORD *)a2 + 8);
            }
            if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
            {
              NtfsAcquireResourceExclusive(v11, **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL), 1u);
              RtlDeleteElementGenericTableAvl(*((PRTL_AVL_TABLE *)a2 + 5), *((PVOID *)a2 + 3));
              v12 = **(_QWORD **)(*((_QWORD *)a2 + 5) + 96LL);
              if ( *(_WORD *)v12 == 1794 )
                v13 = (struct _ERESOURCE *)(*(_QWORD *)(v12 + 96) + 64LL);
              else
                v13 = *(struct _ERESOURCE **)(v12 + 8);
              ExReleaseResourceLite(v13);
            }
          }
        }
        else if ( (a3 & 4) != 0 )
        {
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
            TxfReserveSpaceForAbortPriv(
              0LL,
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
              *((_QWORD *)a2 + 3),
              *((_QWORD *)a2 + 5));
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
            TxfReleaseSpaceForAbortPriv(
              *(_QWORD *)(*((_QWORD *)a2 + 3) + 208LL),
              *((_QWORD *)a2 + 3),
              *((_QWORD *)a2 + 4));
        }
        *((_DWORD *)a2 + 1) &= 0xFFFFFFFC;
      }
      else
      {
        if ( (a3 & 4) != 0 )
        {
          ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL), 1u);
          if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
            **(_DWORD **)(*((_QWORD *)a2 + 3) + 48LL) = 0;
          if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
          {
            ExAcquireResourceExclusiveLite(
              (PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL),
              1u);
            v14 = (_QWORD *)*((_QWORD *)a2 + 4);
            v15 = *v14;
            v16 = (_QWORD *)v14[1];
            if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v16 != v14 )
              __fastfail(3u);
            *v16 = v15;
            *(_QWORD *)(v15 + 8) = v16;
            ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 24LL) + 24LL) + 80LL));
            v17 = *(void **)(*((_QWORD *)a2 + 4) + 32LL);
            if ( v17 )
              TxfDereferenceTxfFcb(v17);
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfDeletedLinkLookasideList, *((PVOID *)a2 + 4));
          }
          if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 20LL) -= *((_DWORD *)a2 + 10);
          if ( (*((_DWORD *)a2 + 1) & 8) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~4u;
          if ( (*((_DWORD *)a2 + 1) & 0x20) != 0 )
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x200000u;
          if ( (*((_DWORD *)a2 + 1) & 0x10) != 0 )
          {
            *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~0x80000u;
            *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 52LL) = 0;
            *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 48LL) = 0;
            *(_WORD *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 48LL) + 54LL) = 0;
          }
          ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)a2 + 3) + 136LL));
        }
        *((_DWORD *)a2 + 1) &= 0xFFFFFFC0;
        *((_DWORD *)a2 + 10) = 0;
      }
    }
    else
    {
      if ( (a3 & 4) != 0 )
      {
        if ( (*((_DWORD *)a2 + 1) & 1) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) &= ~*((_DWORD *)a2 + 9);
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 4LL) |= *((_DWORD *)a2 + 9) & *((_DWORD *)a2 + 8);
        }
        if ( (*((_DWORD *)a2 + 1) & 2) != 0 )
        {
          *(_WORD *)(*((_QWORD *)a2 + 3) + 172LL) -= *((_WORD *)a2 + 47);
          *(_WORD *)(*((_QWORD *)a2 + 3) + 174LL) -= *((_WORD *)a2 + 46);
        }
        if ( (*((_DWORD *)a2 + 1) & 4) != 0 )
          *(_QWORD *)(*((_QWORD *)a2 + 3) + 224LL) = *((_QWORD *)a2 + 7);
        if ( (*((_DWORD *)a2 + 1) & 8) != 0 )
          *(_QWORD *)(*((_QWORD *)a2 + 3) + 240LL) = *((_QWORD *)a2 + 8);
        if ( (*((_DWORD *)a2 + 1) & 0x80u) != 0 )
          *(_QWORD *)(*((_QWORD *)a2 + 3) + 232LL) = *((_QWORD *)a2 + 9);
        if ( (*((_DWORD *)a2 + 1) & 0x100) != 0 )
        {
          v18 = *((_QWORD *)a2 + 10);
          if ( *(_QWORD *)(*((_QWORD *)a2 + 3) + 288LL) != v18 )
          {
            if ( v18 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v18 + 64));
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 36LL));
            }
            v19 = *(_QWORD *)(*((_QWORD *)a2 + 3) + 288LL);
            if ( v19 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(v19 + 36));
              if ( _InterlockedExchangeAdd(
                     (volatile signed __int32 *)(*(_QWORD *)(*((_QWORD *)a2 + 3) + 288LL) + 64LL),
                     0xFFFFFFFF) == 1 )
                TxfDeleteTxfRmcb(*(PVOID *)(*((_QWORD *)a2 + 3) + 288LL));
            }
            *(_QWORD *)(*((_QWORD *)a2 + 3) + 288LL) = *((_QWORD *)a2 + 10);
          }
          _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
            TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
        }
        if ( (*((_DWORD *)a2 + 1) & 0x10) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 160LL) &= ~*((_DWORD *)a2 + 11);
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 160LL) |= *((_DWORD *)a2 + 11) & *((_DWORD *)a2 + 10);
        }
        if ( (*((_DWORD *)a2 + 1) & 0x20) != 0 )
        {
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 168LL) &= ~*((_DWORD *)a2 + 13);
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 168LL) |= *((_DWORD *)a2 + 13) & *((_DWORD *)a2 + 12);
        }
        if ( (*((_DWORD *)a2 + 1) & 0x40) != 0 )
          *(_DWORD *)(*((_QWORD *)a2 + 3) + 164LL) = *((_DWORD *)a2 + 22);
      }
      else if ( (*((_DWORD *)a2 + 1) & 0x100) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 60LL));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)a2 + 10) + 64LL), 0xFFFFFFFF) == 1 )
          TxfDeleteTxfRmcb(*((PVOID *)a2 + 10));
      }
      *((_DWORD *)a2 + 1) &= 0xFFFFFE00;
      *((_DWORD *)a2 + 9) = 0;
      *((_WORD *)a2 + 47) = 0;
    }
LABEL_9:
    if ( *((_DWORD *)a2 + 1) )
      return;
    v6 = (char **)*((_QWORD *)a2 + 1);
    v7 = (void **)*((_QWORD *)a2 + 2);
    if ( v6[1] != a2 + 8 || *v7 != a2 + 8 )
      __fastfail(3u);
LABEL_12:
    *v7 = v6;
    v6[1] = (char *)v7;
    ExFreeToNPagedLookasideList(&NtfsRollbackStructLookasideList, a2);
  }
}
