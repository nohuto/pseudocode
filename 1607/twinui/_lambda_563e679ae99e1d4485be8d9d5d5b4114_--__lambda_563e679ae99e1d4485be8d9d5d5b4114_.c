/*
 * XREFs of _lambda_563e679ae99e1d4485be8d9d5d5b4114_::__lambda_563e679ae99e1d4485be8d9d5d5b4114_ @ 0x18051BAD4
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x18002C748 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$2 @ 0x1801F3CFC (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$2.c)
 *     ??_E?$CTaskWrapper@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x18051BCE0 (--_E-$CTaskWrapper@V_lambda_563e679ae99e1d4485be8d9d5d5b4114_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180165F8C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

void __fastcall lambda_563e679ae99e1d4485be8d9d5d5b4114_::__lambda_563e679ae99e1d4485be8d9d5d5b4114_(
        CAgileObjectContainer **a1)
{
  std::_Ref_count_base *v2; // rcx
  CAgileObjectContainer *v3; // rcx

  v2 = a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    CAgileObjectContainer::Release(v3);
  }
}
