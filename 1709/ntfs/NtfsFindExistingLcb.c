/*
 * XREFs of NtfsFindExistingLcb @ 0x1C000EDF0
 * Callers:
 *     NtfsFindPrefix @ 0x1C00C5260 (NtfsFindPrefix.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00D8F10 (NtfsFindPrefixHashEntry.c)
 *     NtfsCreateLcb @ 0x1C0101AD0 (NtfsCreateLcb.c)
 * Callees:
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 */

_QWORD *__fastcall NtfsFindExistingLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, char a6)
{
  _QWORD *v6; // rsi
  _QWORD *v10; // rbx
  _QWORD *v12; // rbx
  int v13; // eax

  v6 = (_QWORD *)(a3 + 40);
  v10 = 0LL;
  do
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
    if ( (_QWORD *)*v6 != v6 )
    {
      while ( 1 )
      {
        if ( v10 )
        {
          v12 = (_QWORD *)v10[7];
          if ( v12 == v6 )
            break;
        }
        else
        {
          v12 = (_QWORD *)*v6;
        }
        v13 = *((_DWORD *)v12 - 13);
        v10 = v12 - 7;
        if ( (v13 & 2) == 0 )
          goto LABEL_4;
      }
    }
    v10 = 0LL;
LABEL_4:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 96) + 8LL));
    if ( !v10 )
      return 0LL;
  }
  while ( a2 != *(_QWORD *)(v10[3] + 168LL)
       || (*((_DWORD *)v10 + 1) & 2) != 0
       || *(_WORD *)a4 != *((_WORD *)v10 + 56)
       || !a6 && a5 != *(_BYTE *)(v10[27] + 65LL)
       || memcmp(a4[1], (const void *)v10[15], *(unsigned __int16 *)a4) );
  return v10;
}
