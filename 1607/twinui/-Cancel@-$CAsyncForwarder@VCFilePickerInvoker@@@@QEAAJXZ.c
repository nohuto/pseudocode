/*
 * XREFs of ?Cancel@?$CAsyncForwarder@VCFilePickerInvoker@@@@QEAAJXZ @ 0x18048DB64
 * Callers:
 *     _lambda_4409765e03769e21b498f9ed2fa703cf_::operator() @ 0x18048CBB8 (_lambda_4409765e03769e21b498f9ed2fa703cf_--operator().c)
 *     _lambda_7fcf3782870838d873d2019922978636_::operator() @ 0x180520B60 (_lambda_7fcf3782870838d873d2019922978636_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18015A690 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_18015A690.c)
 *     ??0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z @ 0x180164A60 (--0CAutoSRWSharedLock@@QEAA@AEAVCSRWLock@@@Z.c)
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x1804A4ABC (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAsyncForwarder<CFilePickerInvoker>::Cancel(__int64 a1)
{
  unsigned int v2; // esi
  CPickerInvoker *v3; // rbx
  CPickerInvoker *v5; // [rsp+50h] [rbp+8h] BYREF
  CPickerInvoker *v6; // [rsp+58h] [rbp+10h] BYREF
  RTL_SRWLOCK *v7; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  v3 = 0LL;
  v6 = 0LL;
  CAutoSRWSharedLock::CAutoSRWSharedLock((CAutoSRWSharedLock *)&v7, (RTL_SRWLOCK *)(a1 + 32));
  *(_BYTE *)(a1 + 48) = 1;
  if ( *(_QWORD *)(a1 + 40) )
  {
    v5 = *(CPickerInvoker **)(a1 + 40);
    v3 = v5;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v5);
    v5 = 0LL;
    v6 = v3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v7);
  if ( v3 )
    v2 = CPickerInvoker::Cancel(v3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return v2;
}
