/*
 * XREFs of ?IsRunning@CBackstackApp@@UEAA_NXZ @ 0x1801C69D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CBackstackApp::IsRunning(CBackstackApp *this)
{
  int fRunning; // [rsp+30h] [rbp+8h] BYREF

  this->_spApp.ptr_->IsRunning(this->_spApp.ptr_, &fRunning);
  return fRunning != 0;
}
