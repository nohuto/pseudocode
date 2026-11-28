/*
 * XREFs of ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18025F220
 * Callers:
 *     _lambda_192fc81feaf8a8a0e8017e6eb44c8d83_::operator() @ 0x18025EC14 (_lambda_192fc81feaf8a8a0e8017e6eb44c8d83_--operator().c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_IInspectable_____ptr64_::_)(IInspectable_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_b5975e70808f5f00c045338a6edf3a05___1_IInspectable_____ptr64_IInspectable_____ptr64_::Invoke @ 0x18029D320 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IEven_ea_18029D320.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::AgileRef::InternalResolve(
        Microsoft::WRL::AgileRef *this,
        const _GUID *ptr,
        void **a3)
{
  IAgileReference *v3; // rcx

  *a3 = 0LL;
  v3 = this->ptr_;
  if ( v3 )
    return ((__int64 (__fastcall *)(IAgileReference *, GUID *))v3->Resolve)(
             v3,
             &GUID_c50898f6_c536_5f47_8583_8b2c2438a13b);
  else
    return 0LL;
}
