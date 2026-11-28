/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_45f1c58c7bbe93031953e2ec9f57cadf_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180243060
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequest@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18035C560 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITar_ea_18035C560.c)
 */

Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_45f1c58c7bbe93031953e2ec9f57cadf> > *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_45f1c58c7bbe93031953e2ec9f57cadf_>::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CTaskWrapper<<lambda_45f1c58c7bbe93031953e2ec9f57cadf> > *this,
        char a2)
{
  CDevicesFlowExperienceManager *ptr; // rcx

  ptr = this->_lambda.localThis.ptr_;
  if ( ptr )
  {
    this->_lambda.localThis.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > *)ptr);
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
