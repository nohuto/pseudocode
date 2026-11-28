/*
 * XREFs of ?HasExistingSplashScreen@CImmersiveWindowFactoryBase@@UEAAJPEAH@Z @ 0x1804B8270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactoryBase::HasExistingSplashScreen(
        CImmersiveWindowFactoryBase *this,
        int *pfHasExistingSplashScreen)
{
  *pfHasExistingSplashScreen = *(_QWORD *)&this->_dwViewId != 0LL;
  return 0LL;
}
