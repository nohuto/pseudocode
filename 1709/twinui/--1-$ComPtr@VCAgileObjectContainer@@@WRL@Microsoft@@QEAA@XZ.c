/*
 * XREFs of ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A9B88
 * Callers:
 *     _CSplashScreenUIController::Init_::_1_::dtor$0 @ 0x18040B034 (_CSplashScreenUIController--Init_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$0 @ 0x18040B4F8 (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B8394 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::~ComPtr<CAgileObjectContainer>(
        Microsoft::WRL::ComPtr<CAgileObjectContainer> *this)
{
  CAgileObjectContainer *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    CAgileObjectContainer::Release(ptr);
  }
}
