/*
 * XREFs of _lambda_a72e40c3b62a9566694cdca9c19318e7_::operator() @ 0x18040E460
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180411CA0 (-Run@-$CTaskWrapper@V_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAPEAU4@@Details@WRL@Microsoft@@YAJPEAPEAVProxyModalWindow@Internal@ShellExperienceHelpers@@AEAPEAUHWND__@@1@Z @ 0x18040C0FC (--$MakeAndInitialize@VProxyModalWindow@Internal@ShellExperienceHelpers@@V123@AEAPEAUHWND__@@AEAP.c)
 *     ?InternalRelease@?$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEAAKXZ @ 0x1804106F0 (-InternalRelease@-$ComPtr@VProxyModalWindow@Internal@ShellExperienceHelpers@@@WRL@Microsoft@@IEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a72e40c3b62a9566694cdca9c19318e7_::operator()(__int64 a1)
{
  HWND *v2; // rbx
  HWND *v3; // rdi
  IUnknown *v4; // rdi
  IAgileReference **v5; // rbx
  IAgileReference *v6; // rcx
  HRESULT AgileReference; // esi
  IAgileReference *v8; // rdx
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  ShellExperienceHelpers::Internal::ProxyModalWindow *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0LL;
  v2 = *(HWND **)(*(_QWORD *)a1 + 8LL);
  v3 = **(HWND ***)a1;
  Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v11);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<ShellExperienceHelpers::Internal::ProxyModalWindow,ShellExperienceHelpers::Internal::ProxyModalWindow,HWND__ * &,HWND__ * &>(
                             &v11,
                             v3,
                             v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    if ( v11 )
      v4 = (IUnknown *)((char *)v11 + 32);
    else
      v4 = 0LL;
    v5 = *(IAgileReference ***)(a1 + 8);
    v6 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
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
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<ShellExperienceHelpers::Internal::ProxyModalWindow>::InternalRelease(&v11);
}
