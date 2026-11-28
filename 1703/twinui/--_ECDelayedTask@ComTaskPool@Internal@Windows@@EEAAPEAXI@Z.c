/*
 * XREFs of ??_ECDelayedTask@ComTaskPool@Internal@Windows@@EEAAPEAXI@Z @ 0x18008EB90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z @ 0x18008ED4C (--_GTaskData@ComTaskPool@Internal@Windows@@QEAAPEAXI@Z.c)
 */

Windows::Internal::ComTaskPool::CDelayedTask *__fastcall Windows::Internal::ComTaskPool::CDelayedTask::`vector deleting destructor'(
        Windows::Internal::ComTaskPool::CDelayedTask *this,
        char a2)
{
  Windows::Internal::ComTaskPool::TaskData *pTask; // rcx

  this->__vftable = (Windows::Internal::ComTaskPool::CDelayedTask_vtbl *)Windows::Internal::ComTaskPool::CDelayedTask::`vftable';
  pTask = this->_pTask;
  if ( pTask )
  {
    Windows::Internal::ComTaskPool::TaskData::`scalar deleting destructor'(pTask, a2);
    this->_pTask = 0LL;
  }
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spThis);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
