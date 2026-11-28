/*
 * XREFs of ?v_DismissView@CAltTabViewHost@@MEAAXXZ @ 0x18013A480
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18014E2A0 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@CMultitaskingViewControllerBase@@UEAAXXZ @ 0x18013B0E0 (-Destroy@CMultitaskingViewControllerBase@@UEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C664 (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x18013D194 (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ @ 0x18013D5F0 (-DestroyFrame@CMultitaskingViewFrame@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAltTabViewHost::v_DismissView(CAltTabViewHost *this)
{
  char *v1; // rbx
  CMultitaskingViewControllerBase *v3; // rcx
  void (*v4)(void); // rax
  CMultitaskingViewFrame *v5; // rcx
  void (*v6)(void); // rax

  v1 = (char *)this + 136;
  v3 = (CMultitaskingViewControllerBase *)*((_QWORD *)this + 17);
  if ( v3 )
  {
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)CMultitaskingViewControllerBase::Destroy )
      CMultitaskingViewControllerBase::Destroy(v3);
    else
      v4();
    Microsoft::WRL::ComPtr<IMultitaskingViewController>::InternalRelease(v1);
  }
  v5 = (CMultitaskingViewFrame *)*((_QWORD *)this + 18);
  if ( v5 )
  {
    v6 = *(void (**)(void))(*(_QWORD *)v5 + 32LL);
    if ( (char *)v6 == (char *)CMultitaskingViewFrame::DestroyFrame )
      CMultitaskingViewFrame::DestroyFrame(v5);
    else
      v6();
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((char *)this + 144);
  }
}
