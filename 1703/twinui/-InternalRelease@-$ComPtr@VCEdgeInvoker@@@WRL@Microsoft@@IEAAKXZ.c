/*
 * XREFs of ?InternalRelease@?$ComPtr@VCEdgeInvoker@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FB0
 * Callers:
 *     _dynamic_atexit_destructor_for__CShellSnapComponent::s_spTrustedComponentForegroundControl__ @ 0x180142620 (_dynamic_atexit_destructor_for__CShellSnapComponent--s_spTrustedComponentForegroundControl__.c)
 *     _dynamic_atexit_destructor_for__WindowManagementEvents::s_foregroundControl__ @ 0x180142650 (_dynamic_atexit_destructor_for__WindowManagementEvents--s_foregroundControl__.c)
 *     _dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__ @ 0x180142660 (_dynamic_atexit_destructor_for__CEdgeInvoker--s_spTimerInstance__.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CEdgeInvoker>::InternalRelease(Microsoft::WRL::ComPtr<CEdgeInvoker> *this)
{
  __int64 result; // rax
  CEdgeInvoker *ptr; // rcx

  result = 0LL;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    return ((__int64 (__fastcall *)(CEdgeInvoker *))ptr->Release)(ptr);
  }
  return result;
}
