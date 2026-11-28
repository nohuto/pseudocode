/*
 * XREFs of ?IsRunning@CBackstackApp@@UEAA_NXZ @ 0x1801E6DC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CBackstackApp::IsRunning(CBackstackApp *this)
{
  int fRunning; // [rsp+30h] [rbp+8h] BYREF

  this->_spApp.ptr_->IsRunning(this->_spApp.ptr_, &fRunning);
  return fRunning != 0;
}
