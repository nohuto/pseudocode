/*
 * XREFs of ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F0600
 * Callers:
 *     ??1CBackStackMusicPlayActivationInfo@@EEAA@XZ @ 0x1802EE234 (--1CBackStackMusicPlayActivationInfo@@EEAA@XZ.c)
 *     ?_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F0858 (-_CleanUpFlow@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_q @ 0x1802A9738 (WPP_SF_q.c)
 *     ?Release@?$CTSmartObj@PEAVCCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802EFE10 (-Release@-$CTSmartObj@PEAVCCrashDetector@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem.c)
 */

void __fastcall CBackStackMusicPlayActivationInfo::_CancelTimer(CCrashDetector **this)
{
  CTSmartObj<CCrashDetector *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(this + 27);
  if ( this[21] )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 188) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 185) >= 4u )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 22), 0x26u, &WPP_93ef8e8df5e4325238903493550e4d29_Traceguids, this);
    }
    WaitForThreadpoolTimerCallbacks(this[21], 1);
    CloseThreadpoolTimer(this[21]);
    this[21] = 0LL;
  }
}
