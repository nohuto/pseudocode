/*
 * XREFs of ?ShutdownTrustedComponentForegroundControl@CShellSnapComponent@@UEAAJXZ @ 0x180421310
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::ShutdownTrustedComponentForegroundControl(CShellSnapComponent *this)
{
  ITrustedComponentForegroundControl *ptr; // rcx

  ptr = CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_;
  if ( CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ )
  {
    CShellSnapComponent::s_spTrustedComponentForegroundControl.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return 0LL;
}
