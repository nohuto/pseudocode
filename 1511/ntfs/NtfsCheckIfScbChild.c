/*
 * XREFs of NtfsCheckIfScbChild @ 0x1C01949F4
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsGetNextScb @ 0x1C00F1B7C (NtfsGetNextScb.c)
 */

char __fastcall NtfsCheckIfScbChild(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  _QWORD *NextScb; // rax

  v4 = a2;
  v5 = a2;
  while ( 1 )
  {
    NextScb = NtfsGetNextScb(a1, a2, v5, 0);
    if ( !NextScb )
      break;
    if ( NextScb == a3 )
    {
      LOBYTE(NextScb) = 1;
      return (char)NextScb;
    }
    v5 = v4;
    a2 = (__int64)NextScb;
  }
  return (char)NextScb;
}
