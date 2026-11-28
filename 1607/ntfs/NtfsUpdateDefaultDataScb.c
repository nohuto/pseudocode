/*
 * XREFs of NtfsUpdateDefaultDataScb @ 0x1C0179A1C
 * Callers:
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateDefaultDataScb(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rcx

  v3 = *(_QWORD *)(a1 + 168);
  if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 184), 0x10u);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFFEF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    v4 = (_QWORD *)(a1 + 464);
    if ( (_QWORD *)*v4 != v4 )
    {
      v5 = *v4 - 40LL;
      if ( *v4 != 40LL )
      {
        do
        {
          if ( (*(_DWORD *)(v5 + 4) & 0x8000) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(v5 + 4), 2u);
            _InterlockedAnd((volatile signed __int32 *)(v5 + 4), 0xFFFBFFFF);
          }
          v6 = *(_QWORD **)(v5 + 40);
          if ( v4 == v6 )
            break;
          v5 = (__int64)(v6 - 5);
        }
        while ( v5 );
      }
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
    v9 = (_QWORD *)(a1 + 464);
    if ( (_QWORD *)*v9 != v9 )
    {
      v10 = *v9 - 40LL;
      if ( *v9 != 40LL )
      {
        do
        {
          if ( (*(_DWORD *)(v10 + 4) & 0x8000) == 0 )
            _InterlockedAnd((volatile signed __int32 *)(v10 + 4), 0xFFFFFFFD);
          v11 = *(_QWORD **)(v10 + 40);
          if ( v9 == v11 )
            break;
          v10 = (__int64)(v11 - 5);
        }
        while ( v10 );
      }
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
