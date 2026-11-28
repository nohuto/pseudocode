/*
 * XREFs of PerfpFindQuery @ 0x1800770A0
 * Callers:
 *     PerfpEndQuery @ 0x18007610C (PerfpEndQuery.c)
 *     PerfpGetOrCreateQuery @ 0x180076F08 (PerfpGetOrCreateQuery.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall PerfpFindQuery(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx

  v2 = (_QWORD *)(a1 + 136);
  for ( i = *(_QWORD **)(a1 + 136); i != v2; i = (_QWORD *)*i )
  {
    if ( i[4] == *a2 )
      return i;
  }
  return 0LL;
}
