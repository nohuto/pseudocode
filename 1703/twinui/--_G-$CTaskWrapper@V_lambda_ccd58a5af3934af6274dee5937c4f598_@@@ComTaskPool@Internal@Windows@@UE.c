/*
 * XREFs of ??_G?$CTaskWrapper@V_lambda_ccd58a5af3934af6274dee5937c4f598_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180011FF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_ccd58a5af3934af6274dee5937c4f598_::__lambda_ccd58a5af3934af6274dee5937c4f598_ @ 0x18000F4B8 (_lambda_ccd58a5af3934af6274dee5937c4f598_--__lambda_ccd58a5af3934af6274dee5937c4f598_.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ccd58a5af3934af6274dee5937c4f598> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ccd58a5af3934af6274dee5937c4f598_>::`scalar deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_ccd58a5af3934af6274dee5937c4f598> > *this,
        char a2)
{
  lambda_ccd58a5af3934af6274dee5937c4f598_::__lambda_ccd58a5af3934af6274dee5937c4f598_((Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *)&this->_lambda);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
