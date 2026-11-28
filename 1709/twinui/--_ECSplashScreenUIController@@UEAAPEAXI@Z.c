/*
 * XREFs of ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x18040AAC0
 * Callers:
 *     ??_ECSplashScreenUIController@@WBI@EAAPEAXI@Z @ 0x18010CD60 (--_ECSplashScreenUIController@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x180068BF0 (--1CThreadRefTaker@@UEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800EE8AC (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180472504 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
CSplashScreenUIController *__fastcall CSplashScreenUIController::`vector deleting destructor'(
        CSplashScreenUIController *this,
        char a2)
{
  std::_Ref_count_base *Rep; // rcx

  Rep = this->_spConfiguration._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  `eh vector destructor iterator'(
    this->_spBitmaps,
    8uLL,
    4uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  if ( this->_hrInitDUI >= 0 )
  {
    CDUIResourceManager::UninitThread(&g_resmgrSplashScreenDUI);
    this->_hrInitDUI = -2147024875;
  }
  CThreadRefTaker::~CThreadRefTaker(&this->CSTARequiringThreadRefTaker);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
