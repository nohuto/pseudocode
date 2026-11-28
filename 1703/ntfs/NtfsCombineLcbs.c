/*
 * XREFs of NtfsCombineLcbs @ 0x1C01E18EC
 * Callers:
 *     NtfsRenameLinkInDir @ 0x1C00E8C14 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C01ADAAC (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 * Callees:
 *     NtfsLookupLcbByFlags @ 0x1C00EE3CC (NtfsLookupLcbByFlags.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 */

char __fastcall NtfsCombineLcbs(__int64 a1, __int64 a2)
{
  volatile signed __int32 **v4; // r14
  volatile signed __int32 *v5; // rsi
  __int64 v6; // rdx
  volatile signed __int32 **v7; // rcx
  volatile signed __int32 **v8; // rdx
  __int64 v9; // r8
  char v10; // r8
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  char v13; // cl

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 96LL) + 8LL));
  v4 = (volatile signed __int32 **)(a2 + 144);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == (volatile signed __int32 *)v4 )
      break;
    if ( *((_QWORD *)v5 + 2) )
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
  FsRtlAcquireHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL, v9);
  NtfsRemovePrefixSafe(a2);
  FsRtlReleaseHeaderMutex(*(_QWORD *)(a2 + 24) + 104LL, *(_QWORD *)(a2 + 24) + 144LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x20) != 0 )
  {
    NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 88LL) + 5032LL), *(_DWORD *)(a2 + 200), a2);
    *(_DWORD *)(a2 + 200) = 0;
    *(_DWORD *)(a2 + 4) &= ~0x20u;
  }
  v10 = 1;
  *(_DWORD *)(a1 + 32) += *(_DWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 204) += *(_DWORD *)(a2 + 204);
  LODWORD(v11) = *(_DWORD *)(a2 + 4);
  if ( ((unsigned __int8)v11 & 1) != 0 )
  {
    v12 = 0LL;
    *(_DWORD *)(a2 + 4) = (unsigned int)v11 & 0xFFFFFFFE;
    ++*(_WORD *)(*(_QWORD *)(a2 + 40) + 172LL);
    v11 = *(_QWORD **)(a1 + 208);
    v13 = *((_BYTE *)v11 + 65) & 3;
    if ( v13 )
    {
      LOBYTE(v11) = v13 - 1;
      if ( (unsigned __int8)(v13 - 1) <= 1u )
      {
        v11 = NtfsLookupLcbByFlags(*(_QWORD *)(a1 + 40), (v13 == 1) + 1);
        v12 = v11;
      }
      if ( ((unsigned __int8)*(_DWORD *)(a1 + 4) & (unsigned __int8)v10) == 0 )
      {
        if ( !v12 || (LODWORD(v11) = *((_DWORD *)v12 + 1), ((unsigned __int8)v11 & (unsigned __int8)v10) == 0) )
        {
          v11 = *(_QWORD **)(a1 + 40);
          *((_DWORD *)v11 + 1) &= ~0x20u;
        }
      }
    }
  }
  return (char)v11;
}
