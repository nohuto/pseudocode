/*
 * XREFs of ?Release@?$CTSmartObj@PEAVCCrashDetector@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x1802EFE10
 * Callers:
 *     ??1CBackStackMusicPlayActivationInfo@@EEAA@XZ @ 0x1802EE234 (--1CBackStackMusicPlayActivationInfo@@EEAA@XZ.c)
 *     ?OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z @ 0x1802EF3C0 (-OnAppActivated@CBackStackMusicPlayActivationInfo@@UEAAJK@Z.c)
 *     ?_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ @ 0x1802F0600 (-_CancelTimer@CBackStackMusicPlayActivationInfo@@AEAAXXZ.c)
 * Callees:
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x18002CCC0 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 */

CCrashDetector *__fastcall CTSmartObj<CCrashDetector *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(
        CCrashDetector **a1)
{
  CCrashDetector *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return CCrashDetector::`scalar deleting destructor'(result, 1);
  return result;
}
