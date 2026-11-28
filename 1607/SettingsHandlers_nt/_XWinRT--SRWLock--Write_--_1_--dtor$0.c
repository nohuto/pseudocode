/*
 * XREFs of _XWinRT::SRWLock::Write_::_1_::dtor$0 @ 0x1800E728E
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180014F9C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

void __fastcall XWinRT::SRWLock::Write_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(*(RTL_SRWLOCK ***)(a2 + 72));
  }
}
