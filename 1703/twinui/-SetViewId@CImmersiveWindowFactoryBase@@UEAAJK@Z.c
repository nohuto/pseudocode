/*
 * XREFs of ?SetViewId@CImmersiveWindowFactoryBase@@UEAAJK@Z @ 0x1800CDF60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowFactoryBase::SetViewId(CImmersiveWindowFactoryBase *this, unsigned int dwViewId)
{
  LODWORD(this->_spunkIdentity.ptr_) = dwViewId;
  return 0LL;
}
