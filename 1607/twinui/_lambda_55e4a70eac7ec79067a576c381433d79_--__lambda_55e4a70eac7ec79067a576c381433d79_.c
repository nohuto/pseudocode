/*
 * XREFs of _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x18002A518
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18002A550 (--_E-$CTaskWrapper@V_lambda_55e4a70eac7ec79067a576c381433d79_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180192F2C (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     _CSplashScreenUIController::Init_::_1_::dtor$2 @ 0x1801FCA77 (_CSplashScreenUIController--Init_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180165F8C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

__int64 __fastcall lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_(__int64 a1)
{
  CAgileObjectContainer *v2; // rcx

  v2 = *(CAgileObjectContainer **)(a1 + 24);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    CAgileObjectContainer::Release(v2);
  }
  return std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>(a1);
}
