/*
 * XREFs of ?SetSmartRestartApp@CSwitchController@@UEAAXPEAUIImmersiveApplication@@H@Z @ 0x1802B98E0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18006B824 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x1802B9738 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 */

void __fastcall CSwitchController::SetSmartRestartApp(
        CSwitchController *this,
        struct IImmersiveApplication *a2,
        int a3)
{
  Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)this + 6, (__int64)a2);
  if ( a3 )
    GetFutureFileTime(0x3A98u, (struct _FILETIME *)this + 7);
  else
    *((FILETIME *)this + 7) = CSwitchController::c_ftEmpty;
}
