/*
 * XREFs of _lambda_3544d064fcc90e50ebd4682c932c0b09_::__lambda_3544d064fcc90e50ebd4682c932c0b09_ @ 0x180446E10
 * Callers:
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$2 @ 0x180447C0D (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B06C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

void __fastcall lambda_3544d064fcc90e50ebd4682c932c0b09_::__lambda_3544d064fcc90e50ebd4682c932c0b09_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx
  CAgileObjectContainer *v3; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 32);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *(CAgileObjectContainer **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = 0LL;
    CAgileObjectContainer::Release(v3);
  }
}
