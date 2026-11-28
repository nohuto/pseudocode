/*
 * XREFs of ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x1804A4ABC
 * Callers:
 *     ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18048DB64 (-Cancel@-$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x1804A52F8 (-_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerInvoker::Cancel(RTL_SRWLOCK *this)
{
  unsigned int v2; // edi
  struct IPickerController *v4; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  CPickerInvoker::_GetPickerController((CPickerInvoker *)this, &v4);
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v5, this + 7);
  LOBYTE(this[8].Ptr) = 1;
  if ( v4 )
    v2 = (*(__int64 (__fastcall **)(struct IPickerController *))(*(_QWORD *)v4 + 32LL))(v4);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v4);
  return v2;
}
