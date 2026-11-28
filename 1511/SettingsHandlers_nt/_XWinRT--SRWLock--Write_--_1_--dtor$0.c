/*
 * XREFs of _XWinRT::SRWLock::Write_::_1_::dtor$0 @ 0x1800E1592
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x1800DD7D8 (--1-$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 */

void __fastcall XWinRT::SRWLock::Write_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite>(*(RTL_SRWLOCK ***)(a2 + 72));
  }
}
