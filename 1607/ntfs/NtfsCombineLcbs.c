/*
 * XREFs of NtfsCombineLcbs @ 0x1C01C4A1C
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00F01F0 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00F25A0 (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C018EC58 (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsLookupLcbByFlags @ 0x1C00F2570 (NtfsLookupLcbByFlags.c)
 */

char __fastcall NtfsCombineLcbs(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  volatile signed __int32 *v5; // rsi
  __int64 v6; // rdx
  volatile signed __int32 **v7; // rcx
  volatile signed __int32 **v8; // rdx
  char v9; // r8
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  char v12; // cl

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
  v4 = a2 + 144;
  while ( *(_QWORD *)v4 != v4 )
  {
    v5 = *(volatile signed __int32 **)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 16LL) )
    {
      v6 = *(_QWORD *)v5;
      v7 = (volatile signed __int32 **)*((_QWORD *)v5 + 1);
      if ( *(volatile signed __int32 **)(*(_QWORD *)v5 + 8LL) != v5 || *v7 != v5 )
        __fastfail(3u);
      *v7 = (volatile signed __int32 *)v6;
      *(_QWORD *)(v6 + 8) = v7;
      *((_QWORD *)v5 + 2) = 0LL;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 8LL));
    v8 = *(volatile signed __int32 ***)(a1 + 152);
    if ( *v8 != (volatile signed __int32 *)(a1 + 144) )
      __fastfail(3u);
    *(_QWORD *)v5 = a1 + 144;
    *((_QWORD *)v5 + 1) = v8;
    *v8 = v5;
    *(_QWORD *)(a1 + 152) = v5;
    *((_QWORD *)v5 + 2) = a1;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 8LL));
    _InterlockedAnd(v5 - 13, 0xFFFBFFFF);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
  }
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
  FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
  NtfsRemovePrefixSafe(a2);
  FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 88LL) + 4984LL), *(unsigned int *)(a2 + 200), a2);
    *(_DWORD *)(a2 + 200) = 0;
    *(_DWORD *)(a2 + 4) &= ~0x20u;
  }
  v9 = 1;
  *(_DWORD *)(a1 + 32) += *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 204) += *(_DWORD *)(a2 + 204);
  LODWORD(v10) = *(_DWORD *)(a2 + 4);
  if ( ((unsigned __int8)v10 & 1) != 0 )
  {
    v11 = 0LL;
    *(_DWORD *)(a2 + 4) = (unsigned int)v10 & 0xFFFFFFFE;
    ++*(_WORD *)(*(_QWORD *)(a2 + 40) + 172LL);
    v10 = *(_QWORD **)(a1 + 208);
    v12 = *((_BYTE *)v10 + 65) & 3;
    if ( v12 )
    {
      LOBYTE(v10) = v12 - 1;
      if ( (unsigned __int8)(v12 - 1) <= 1u )
      {
        v10 = NtfsLookupLcbByFlags(*(_QWORD *)(a1 + 40), (v12 == 1) + 1);
        v11 = v10;
      }
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 4) & (unsigned __int8)v9) == 0 )
      {
        if ( !v11 || (LODWORD(v10) = *((_DWORD *)v11 + 1), ((unsigned __int8)v10 & (unsigned __int8)v9) == 0) )
        {
          v10 = *(_QWORD **)(a1 + 40);
          *((_DWORD *)v10 + 1) &= ~0x20u;
        }
      }
    }
  }
  return (char)v10;
}
