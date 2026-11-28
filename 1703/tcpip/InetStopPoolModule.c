/*
 * XREFs of InetStopPoolModule @ 0x1C0117470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopPoolModule()
{
  _QWORD *v0; // rbx
  __int64 v1; // rdi

  v0 = &unk_1C01DFA58;
  v1 = 3LL;
  do
  {
    FsbDestroyPool(*v0);
    v0 += 2;
    --v1;
  }
  while ( v1 );
  return (unsigned int)_InterlockedExchangeAdd(&InetStartedModules, 0xFFFFFFFE);
}
