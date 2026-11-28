/*
 * XREFs of ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x1801E8450
 * Callers:
 *     ??1CBackStackMusicPlayActivationInfo@@EEAA@XZ @ 0x1801E7E44 (--1CBackStackMusicPlayActivationInfo@@EEAA@XZ.c)
 *     ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1801E8EB0 (-OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z.c)
 *     ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1801E9F48 (-_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ @ 0x1802071C0 (-_Destroy@-$_Ref_count_obj@VCCrashDetector@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1CCrashDetector@@QEAA@XZ @ 0x18000BDAC (--1CCrashDetector@@QEAA@XZ.c)
 */

CCrashDetector *__fastcall CCrashDetector::`scalar deleting destructor'(CCrashDetector *this, char a2)
{
  CCrashDetector::~CCrashDetector(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
