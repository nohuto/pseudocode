/*
 * XREFs of NtfsUpdateDefaultDataScb @ 0x1C01989DC
 * Callers:
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateDefaultDataScb(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  bool i; // zf
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  bool j; // zf
  __int64 v11; // rcx

  v3 = *(_QWORD *)(a1 + 168);
  if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x10u);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFFEF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    v4 = *(_QWORD *)(a1 + 464);
    for ( i = v4 == a1 + 464; !i; i = a1 + 464 == v4 )
    {
      v6 = v4 - 40;
      if ( !v6 )
        break;
      if ( (*(_DWORD *)(v6 + 4) & 0x8000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v6 + 4), 2u);
        _InterlockedAnd((volatile signed __int32 *)(v6 + 4), 0xFFFBFFFF);
      }
      v4 = *(_QWORD *)(v6 + 40);
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFFFD);
    v7 = *(_QWORD *)(a1 + 32);
    if ( *(_QWORD *)(v3 + 152) != v7 )
    {
      *(_DWORD *)(v3 + 168) |= 8u;
      *(_QWORD *)(v3 + 152) = v7;
    }
    v8 = *(_QWORD *)(a1 + 456);
    if ( *(_QWORD *)(v3 + 144) != v8 )
    {
      *(_QWORD *)(v3 + 144) = v8;
LABEL_23:
      *(_DWORD *)(v3 + 168) |= 0x40000000u;
    }
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0x10) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFFEF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    v9 = *(_QWORD *)(a1 + 464);
    for ( j = v9 == a1 + 464; !j; j = a1 + 464 == v9 )
    {
      v11 = v9 - 40;
      if ( !v11 )
        break;
      if ( (*(_DWORD *)(v11 + 4) & 0x8000) == 0 )
        _InterlockedAnd((volatile signed __int32 *)(v11 + 4), 0xFFFFFFFD);
      v9 = *(_QWORD *)(v11 + 40);
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    if ( *(_QWORD *)(v3 + 152) )
    {
      *(_QWORD *)(v3 + 152) = 0LL;
      *(_DWORD *)(v3 + 168) |= 8u;
    }
    if ( *(_QWORD *)(v3 + 144) )
    {
      *(_QWORD *)(v3 + 144) = 0LL;
      goto LABEL_23;
    }
  }
}
