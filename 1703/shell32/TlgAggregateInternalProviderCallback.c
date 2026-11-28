/*
 * XREFs of TlgAggregateInternalProviderCallback @ 0x1800A8490
 * Callers:
 *     _TlgEnableCallback @ 0x1800A83E0 (_TlgEnableCallback.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x180485E64 (LookUpTableFlushComplete.c)
 */

void __fastcall TlgAggregateInternalProviderCallback(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  if ( a2 == 2 && a4 == 32 && TryAcquireSRWLockExclusive(&stru_1805EF340) )
  {
    for ( i = qword_1805EF348; i; i = *(_QWORD *)(i + 336) )
      LookUpTableFlushComplete(i);
    ReleaseSRWLockExclusive(&stru_1805EF340);
  }
}
