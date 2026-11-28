/*
 * XREFs of ?Write@SRWLock@XWinRT@@QEAA?AV?$LockHolder@VSRWLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@XZ @ 0x1802DEA38
 * Callers:
 *     ?Force@?$NaiveSplitView@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PEAUIInspectable@@@4567@U?$HashMapOptions@PEAUHSTRING__@@PEAUIInspectable@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@AEAAJXZ @ 0x1802DB080 (-Force@-$NaiveSplitView@PEAUHSTRING__@@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUHSTRING.c)
 * Callees:
 *     <none>
 */

XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *__fastcall XWinRT::SRWLock::Write(
        XWinRT::SRWLock *this,
        XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *result)
{
  result->_pLock = this;
  AcquireSRWLockExclusive(&this->_srw);
  result->_hr = 0;
  return result;
}
