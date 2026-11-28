/*
 * XREFs of PerfpGetStringSize @ 0x1800BEEBC
 * Callers:
 *     PerfpEnumerateInstances @ 0x180074B50 (PerfpEnumerateInstances.c)
 *     PerfpAddInstanceToStream @ 0x1800752E0 (PerfpAddInstanceToStream.c)
 *     PerfpDuplicateString @ 0x1800BEE40 (PerfpDuplicateString.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfpGetStringSize(_DWORD *a1, __int64 a2)
{
  unsigned __int64 v2; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a2 + 2 * v2) );
  if ( v2 > 0x7FFFFFFE )
    return 534LL;
  *a1 = 2 * v2 + 2;
  return 0LL;
}
