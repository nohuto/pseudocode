/*
 * XREFs of ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1804A52F8
 * Callers:
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x1804A4ABC (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1804A51C4 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?copy_to@?$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1804A5430 (-copy_to@-$com_ptr_t@UIAgileReference@@Uerr_returncode_policy@wil@@@wil@@QEBAJAEBU_GUID@@PEAPEAX.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerInvoker::_GetPickerController(RTL_SRWLOCK *this, struct IPickerController **a2)
{
  unsigned int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v6, this + 7);
  if ( this[6].Ptr )
    v4 = wil::com_ptr_t<IAgileReference,wil::err_returncode_policy>::copy_to(
           &this[6],
           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           a2);
  else
    v4 = -2147467259;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v6);
  return v4;
}
