/*
 * XREFs of ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1803BDFD8
 * Callers:
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x1803BDADC (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x1803BDE5C (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1803BE05C (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerInvoker::_GetPickerController(CPickerInvoker *this, IPickerController **ppPickerController)
{
  CSRWLock *p_srwlock; // rbx
  unsigned int v5; // edi

  *ppPickerController = 0LL;
  p_srwlock = &this->_srwlock;
  AcquireSRWLockShared(&this->_srwlock.m_SRWLock);
  if ( this->_spaocPickerController.m_ptr )
    v5 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
           &this->_spaocPickerController,
           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           (void **)ppPickerController);
  else
    v5 = -2147467259;
  if ( p_srwlock )
    ReleaseSRWLockShared(&p_srwlock->m_SRWLock);
  return v5;
}
