/*
 * XREFs of ??0CAgileObjectContainer@@IEAA@PEAUIUnknown@@K@Z @ 0x1800B064C
 * Callers:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800B057C (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x180446528 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     ??$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAPEAV0@@Z @ 0x1804EDB4C (--$CreateInstance@UISettingsCollection@@@CAgileObjectContainer@@SAJPEAUISettingsCollection@@PEAP.c)
 *     ??$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0@@Z @ 0x1804EDC18 (--$CreateInstance@UISettingsProvider@@@CAgileObjectContainer@@SAJPEAUISettingsProvider@@PEAPEAV0.c)
 *     ??$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z @ 0x1804F63C8 (--$CreateInstance@UIUnknown@@@CAgileObjectContainer@@SAJPEAUIUnknown@@PEAPEAV0@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180032B20 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsStandardProxy@@YA_NPEAUIUnknown@@@Z @ 0x1803DF8E8 (-IsStandardProxy@@YA_NPEAUIUnknown@@@Z.c)
 */

void __fastcall CAgileObjectContainer::CAgileObjectContainer(
        CAgileObjectContainer *this,
        IUnknown *punk,
        unsigned int dwApartmentId)
{
  unsigned int v5; // r8d
  _APTTYPEQUALIFIER qualifier; // [rsp+30h] [rbp+8h] BYREF
  _APTTYPE type; // [rsp+40h] [rbp+18h] BYREF

  this->_cRef = 1;
  this->_punk = punk;
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&this->_gitPtr);
  this->_cookie = 0;
  this->_dwObjectApartmentId = v5;
  this->_spCookieThreadRef.ptr_ = 0LL;
  if ( CoGetApartmentType(&type, &qualifier) >= 0
    && (type == APTTYPE_STA || type == APTTYPE_MAINSTA)
    && g_pfnGetThreadRef
    && qualifier != APTTYPEQUALIFIER_APPLICATION_STA
    && IsStandardProxy(punk) )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spCookieThreadRef);
    g_pfnGetThreadRef(&this->_spCookieThreadRef.ptr_);
  }
}
