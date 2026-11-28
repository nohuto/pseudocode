/*
 * XREFs of NtfsGetNextParentLcbUnsafe @ 0x1C000EAD8
 * Callers:
 *     NtfsGetNextParentLcb @ 0x1C000EA88 (NtfsGetNextParentLcb.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextParentLcbUnsafe(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdx
  _QWORD *v4; // r8
  int v5; // eax

  v3 = (_QWORD *)(a2 + 40);
  if ( (_QWORD *)*v3 == v3 )
    return 0LL;
  do
  {
    if ( a3 )
    {
      v4 = (_QWORD *)a3[7];
      if ( v4 == v3 )
        return 0LL;
    }
    else
    {
      v4 = (_QWORD *)*v3;
    }
    v5 = *((_DWORD *)v4 - 13);
    a3 = v4 - 7;
  }
  while ( (v5 & 2) != 0 );
  return a3;
}
