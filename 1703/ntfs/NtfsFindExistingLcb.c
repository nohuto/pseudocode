/*
 * XREFs of NtfsFindExistingLcb @ 0x1C0008BF0
 * Callers:
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsFindPrefix @ 0x1C00C5BB0 (NtfsFindPrefix.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00C62E0 (NtfsFindPrefixHashEntry.c)
 * Callees:
 *     memcmp @ 0x1C002A140 (memcmp.c)
 */

__int64 __fastcall NtfsFindExistingLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, char a6)
{
  _QWORD *v6; // rsi
  __int64 v10; // rbx
  _QWORD *v12; // rbx

  v6 = (_QWORD *)(a3 + 40);
  v10 = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
    if ( (_QWORD *)*v6 != v6 )
    {
      while ( 1 )
      {
        if ( v10 )
        {
          v12 = *(_QWORD **)(v10 + 48);
          if ( v12 == v6 )
            break;
          v10 = (__int64)(v12 - 6);
        }
        else
        {
          v10 = *v6 - 48LL;
        }
        if ( (*(_DWORD *)(v10 + 4) & 2) == 0 )
          goto LABEL_6;
      }
    }
    v10 = 0LL;
LABEL_6:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
    if ( !v10 )
      return 0LL;
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v10 + 24) + 168LL)
      && (*(_DWORD *)(v10 + 4) & 2) == 0
      && *(_WORD *)a4 == *(_WORD *)(v10 + 104)
      && (a6 || a5 == *(_BYTE *)(*(_QWORD *)(v10 + 208) + 65LL))
      && !memcmp(a4[1], *(const void **)(v10 + 112), *(unsigned __int16 *)a4) )
    {
      return v10;
    }
  }
}
