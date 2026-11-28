/*
 * XREFs of ??_ECDelayedTaskLifetime@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x180163EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180026E0C (-InternalRelease@-$ComPtr@VSizeConversionViewInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ @ 0x180097420 (-_CancelTimer@CDelayedTask@ComTaskPool@Internal@Windows@@AEAA_NXZ.c)
 */

Windows::Internal::ComTaskPool::CDelayedTaskLifetime *__fastcall Windows::Internal::ComTaskPool::CDelayedTaskLifetime::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CDelayedTaskLifetime *this,
        char a2)
{
  Windows::Internal::ComTaskPool::CDelayedTask *ptr; // rdi

  ptr = this->_spTask.ptr_;
  this->__vftable = (Windows::Internal::ComTaskPool::CDelayedTaskLifetime_vtbl *)Windows::Internal::ComTaskPool::CDelayedTaskLifetime::`vftable';
  if ( ptr && Windows::Internal::ComTaskPool::CDelayedTask::_CancelTimer(ptr) )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&ptr->_spThis);
  Microsoft::WRL::ComPtr<SizeConversionViewInfo>::InternalRelease((Microsoft::WRL::ComPtr<SizeConversionViewInfo> *)&this->_spTask);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
