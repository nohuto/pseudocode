/*
 * XREFs of NtfsUpdateDefaultDataScb @ 0x1C0184CB4
 * Callers:
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUpdateDefaultDataScb(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD *v4; // rdx
  __int64 v5; // rax
  int v6; // ecx
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // rdx
  __int64 v11; // rax
  int v12; // ecx
  _QWORD *v13; // rax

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
          v6 = *(_DWORD *)(v5 + 4);
          if ( (v6 & 0x8000) == 0 )
            *(_DWORD *)(v5 + 4) = v6 & 0xFFFBFFFD | 2;
          v7 = *(_QWORD **)(v5 + 40);
          if ( v4 == v7 )
            break;
          v5 = (__int64)(v7 - 5);
        }
        while ( v5 );
      }
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFFFD);
    v8 = *(_QWORD *)(a1 + 32);
    if ( *(_QWORD *)(v3 + 152) != v8 )
    {
      *(_DWORD *)(v3 + 168) |= 8u;
      *(_QWORD *)(v3 + 152) = v8;
    }
    v9 = *(_QWORD *)(a1 + 456);
    if ( *(_QWORD *)(v3 + 144) != v9 )
    {
      *(_QWORD *)(v3 + 144) = v9;
LABEL_23:
      *(_DWORD *)(v3 + 168) |= 0x40000000u;
    }
  }
  else if ( (*(_DWORD *)(a1 + 184) & 0x10) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 184), 0xFFFFFFEF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 168) + 96LL) + 8LL));
    v10 = (_QWORD *)(a1 + 464);
    if ( (_QWORD *)*v10 != v10 )
    {
      v11 = *v10 - 40LL;
      if ( *v10 != 40LL )
      {
        do
        {
          v12 = *(_DWORD *)(v11 + 4);
          if ( (v12 & 0x8000) == 0 )
            *(_DWORD *)(v11 + 4) = v12 & 0xFFFFFFFD;
          v13 = *(_QWORD **)(v11 + 40);
          if ( v10 == v13 )
            break;
          v11 = (__int64)(v13 - 5);
        }
        while ( v11 );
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
