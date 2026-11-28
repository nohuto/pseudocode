/*
 * XREFs of ?SetSmartRestartApp@CSwitchController@@UEAAXPEAUIImmersiveApplication@@H@Z @ 0x1801B5CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180024B20 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1801B5B08 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 */

void __fastcall CSwitchController::SetSmartRestartApp(
        CSwitchController *this,
        IImmersiveApplication *pApp,
        int fEnableTimedExpiration)
{
  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveApplication> *)&this->_rgPublish._parrayT,
    pApp);
  if ( fEnableTimedExpiration )
    GetFutureFileTime(0x3A98u, (_FILETIME *)&this->_rgPublish._celemCapacity);
  else
    this->_rgPublish._celemCapacity = (unsigned __int64)CSwitchController::c_ftEmpty;
}
