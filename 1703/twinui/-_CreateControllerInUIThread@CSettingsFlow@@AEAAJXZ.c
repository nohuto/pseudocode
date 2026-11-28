/*
 * XREFs of ?_CreateControllerInUIThread@CSettingsFlow@@AEAAJXZ @ 0x1800B03AC
 * Callers:
 *     s_InitThread @ 0x1800B0310 (s_InitThread.c)
 * Callees:
 *     ??$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowController@@PEAPEAV0@@Z @ 0x1800B057C (--$CreateInstance@UISettingsFlowController@@@CAgileObjectContainer@@SAJPEAUISettingsFlowControll.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B06C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ??0CSettingsFlowController@@QEAA@XZ @ 0x1800B07D0 (--0CSettingsFlowController@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B57DC (-InternalRelease@-$ComPtr@UISettingsFlowController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CSettingsFlow::_CreateControllerInUIThread(CSettingsFlow *this)
{
  ISettingsFlowController *v2; // rbx
  CSettingsFlowController *v3; // rax
  ISettingsFlowController *v4; // rax
  CAgileObjectContainer *ptr; // rcx
  unsigned int v6; // ebx
  Microsoft::WRL::ComPtr<ISettingsFlowController> spController; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = (CSettingsFlowController *)operator new(0x38uLL, &std::nothrow);
  if ( v3 )
  {
    CSettingsFlowController::CSettingsFlowController(v3);
    v2 = v4;
  }
  spController.ptr_ = v2;
  if ( v2 )
  {
    ptr = this->_spaoController.ptr_;
    if ( ptr )
    {
      this->_spaoController.ptr_ = 0LL;
      CAgileObjectContainer::Release(ptr);
    }
    v6 = CAgileObjectContainer::CreateInstance<ISettingsFlowController>(v2, &this->_spaoController.ptr_);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::ComPtr<ISettingsFlowController>::InternalRelease(&spController);
  return v6;
}
