/*
 * XREFs of ?Read@ComLock@XWinRT@@QEAA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@XZ @ 0x1801CC4F8
 * Callers:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1801CC530 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 * Callees:
 *     <none>
 */

XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> *__fastcall XWinRT::ComLock::Read(
        XWinRT::ComLock *this,
        XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> *result)
{
  bool v2; // zf
  XWinRT::FakeStl::_align_type<int,4> v4; // eax

  v2 = this->kind == Kind_StaReentrancy;
  result->_pLock = this;
  if ( v2 )
  {
    v4._val = (int)this->asSrl;
    if ( v4._val >= 0 )
      this->asSrl._val = v4._val + 1;
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)&this->8);
  }
  result->_hr = 0;
  return result;
}
