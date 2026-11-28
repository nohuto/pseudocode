/*
 * XREFs of TlgAggregateInternalProviderCallback @ 0x180078550
 * Callers:
 *     _TlgEnableCallback @ 0x1800784A0 (_TlgEnableCallback.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x1804885BC (LookUpTableFlushComplete.c)
 */

void __fastcall TlgAggregateInternalProviderCallback(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 i; // rbx

  if ( a2 == 2 && a4 == 32 && TryAcquireSRWLockExclusive(&stru_1805F21A0) )
  {
    for ( i = qword_1805F2198; i; i = *(_QWORD *)(i + 336) )
      LookUpTableFlushComplete(i);
    ReleaseSRWLockExclusive(&stru_1805F21A0);
  }
}
