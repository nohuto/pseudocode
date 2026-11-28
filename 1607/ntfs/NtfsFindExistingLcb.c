/*
 * XREFs of NtfsFindExistingLcb @ 0x1C000BE40
 * Callers:
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00CEBA0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFindPrefix @ 0x1C00CF780 (NtfsFindPrefix.c)
 * Callees:
 *     memcmp @ 0x1C0027630 (memcmp.c)
 */

__int64 __fastcall NtfsFindExistingLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, char a6)
{
  _QWORD *v6; // rdi
  __int64 v9; // rbx
  _QWORD *v11; // rbx

  v6 = (_QWORD *)(a3 + 40);
  v9 = 0LL;
  while ( (_QWORD *)*v6 != v6 )
  {
    do
    {
      if ( v9 )
      {
        v11 = *(_QWORD **)(v9 + 48);
        if ( v11 == v6 )
          return 0LL;
        v9 = (__int64)(v11 - 6);
      }
      else
      {
        v9 = *v6 - 48LL;
      }
    }
    while ( (*(_DWORD *)(v9 + 4) & 2) != 0 );
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v9 + 24) + 168LL)
      && (*(_DWORD *)(v9 + 4) & 2) == 0
      && *(_WORD *)a4 == *(_WORD *)(v9 + 104)
      && (a6 || a5 == *(_BYTE *)(*(_QWORD *)(v9 + 208) + 65LL))
      && !memcmp(a4[1], *(const void **)(v9 + 112), *(unsigned __int16 *)a4) )
    {
      return v9;
    }
  }
  return 0LL;
}
