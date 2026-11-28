/*
 * XREFs of _lambda_a72e40c3b62a9566694cdca9c19318e7_::operator() @ 0x180301AF4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a72e40c3b62a9566694cdca9c19318e7___::Run @ 0x180306170 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a72e40c3b62a9566694cdca9c19318e7___--Run.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1@Z @ 0x1802FF1AC (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x180304930 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall lambda_a72e40c3b62a9566694cdca9c19318e7_::operator()(__int64 a1)
{
  HWND__ **v2; // rbx
  HWND__ **v3; // rdi
  IUnknown *v4; // rbx
  IAgileReference **v5; // rdi
  IAgileReference *v6; // rcx
  HRESULT AgileReference; // esi
  IAgileReference *v8; // rdx
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow> spObject; // [rsp+58h] [rbp+10h] BYREF

  spObject.ptr_ = 0LL;
  v2 = *(HWND__ ***)(*(_QWORD *)a1 + 8LL);
  v3 = **(HWND__ ****)a1;
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&spObject);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &>(
                             &spObject.ptr_,
                             v3,
                             v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v4 = (IUnknown *)((__int64)&spObject.ptr_->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ShellExperienceHelpers::Internal::IProxyModalWindow,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> & -(__int64)(spObject.ptr_ != 0LL));
    v5 = *(IAgileReference ***)(a1 + 8);
    v6 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      v6->Release(v6);
    }
    AgileReference = 0;
    if ( v4 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_33e498d0_c6e3_4330_b342_f28c0853aae2,
                         v4,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v8 = ppAgileReference;
      }
      else
      {
        v8 = *v5;
        *v5 = ppAgileReference;
      }
      if ( v8 )
      {
        ppAgileReference = 0LL;
        v8->Release(v8);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&spObject);
}
