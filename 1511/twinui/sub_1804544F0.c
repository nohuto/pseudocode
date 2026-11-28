/*
 * XREFs of sub_1804544F0 @ 0x1804544F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0agent@Concurrency@@QEAA@XZ @ 0x180452E54 (--0agent@Concurrency@@QEAA@XZ.c)
 */

Concurrency::agent *__fastcall sub_1804544F0(Concurrency::agent *a1, char a2)
{
  Concurrency::agent::agent(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
