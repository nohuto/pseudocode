/*
 * XREFs of ?v_DismissView@CPPIAllUpViewHost@@MEAAXXZ @ 0x18031F110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D5820 (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D67AC (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CPPIAllUpViewHost::v_DismissView(CPPIAllUpViewHost *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewController> *p_spPPIAllUpViewController; // rdi
  IMultitaskingViewController *ptr; // rcx
  IMultitaskingViewFrame *v4; // rcx

  p_spPPIAllUpViewController = &this->_spPPIAllUpViewController;
  ptr = this->_spPPIAllUpViewController.ptr_;
  if ( ptr )
  {
    ptr->Destroy(ptr);
    Microsoft::WRL::ComPtr<IMultitaskingViewController>::InternalRelease(p_spPPIAllUpViewController);
  }
  v4 = this->_spFrame.ptr_;
  if ( v4 )
  {
    v4->DestroyFrame(v4);
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&this->_spFrame);
  }
}
