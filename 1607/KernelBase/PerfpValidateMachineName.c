/*
 * XREFs of PerfpValidateMachineName @ 0x18007721C
 * Callers:
 *     PerfpAddOrRemoveCounter @ 0x1800762FC (PerfpAddOrRemoveCounter.c)
 *     PerfpGetOrCreateQuery @ 0x180076F08 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     StringCbLengthW @ 0x180077280 (StringCbLengthW.c)
 */

__int64 __fastcall PerfpValidateMachineName(unsigned int *a1, unsigned int a2, char a3)
{
  unsigned int v3; // ebx
  unsigned int *v5; // rax
  __int64 v6; // rcx

  v3 = 0;
  if ( a3 )
    v5 = a1;
  else
    v5 = (unsigned int *)((char *)a1 + a2 - 16);
  if ( a2 < 0x10 )
    return 0LL;
  if ( ((unsigned __int8)v5 & 7) != 0 )
    return 0LL;
  if ( a2 < *v5 )
    return 0LL;
  v6 = v5[2];
  if ( (v6 & 1) != 0 || (unsigned int)v6 >= a2 || v5[3] > a2 - (unsigned int)v6 )
    return 0LL;
  LOBYTE(v3) = StringCbLengthW((STRSAFE_PCNZWCH)((char *)a1 + v6), v5[3], 0LL) >= 0;
  return v3;
}
