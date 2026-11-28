/*
 * XREFs of ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x18026D30C
 * Callers:
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$0 @ 0x1801F3CE4 (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::Init_::_1_::dtor$0 @ 0x1801FCA5F (_CSplashScreenUIController--Init_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x180165F8C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

CAgileObjectContainer *__fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::~ComPtr<CAgileObjectContainer>(
        CAgileObjectContainer **a1)
{
  CAgileObjectContainer *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CAgileObjectContainer *)CAgileObjectContainer::Release(result);
  }
  return result;
}
