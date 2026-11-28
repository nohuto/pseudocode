/*
 * XREFs of ?GetOrientationPreference@CSplashScreenUIController@@UEAAJPEAW4SPLASHSCREEN_ORIENTATION_PREFERENCE@@@Z @ 0x18040ADC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSplashScreenUIController::GetOrientationPreference(
        CSplashScreenUIController *this,
        SPLASHSCREEN_ORIENTATION_PREFERENCE *pOrientation)
{
  *pOrientation = (__int64)this->_spConfiguration._Ptr->GetOrientationPreference(this->_spConfiguration._Ptr);
  return 0LL;
}
