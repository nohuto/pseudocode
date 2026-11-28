/*
 * XREFs of ?RemoveFromChain@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXXZ @ 0x180305E3C
 * Callers:
 *     _lambda_d44d12f854edefc08847aa02847f99a0_::operator() @ 0x180301C88 (_lambda_d44d12f854edefc08847aa02847f99a0_--operator().c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChain(
        Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock> *this)
{
  _RTL_SRWLOCK *v2; // rbx

  v2 = (_RTL_SRWLOCK *)&this->gap8[*(int *)(*(_QWORD *)this->gap8 + 4LL)];
  AcquireSRWLockExclusive(v2);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainIfPreviousMatches(this, 0LL);
}
