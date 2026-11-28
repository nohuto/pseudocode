/*
 * XREFs of _lambda_c8d4362bec1eb1c88240d8b1e321cf76_::operator() @ 0x180152C20
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c8d4362bec1eb1c88240d8b1e321cf76_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180152C10 (-Run@-$CTaskWrapper@V_lambda_c8d4362bec1eb1c88240d8b1e321cf76_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@AEAPEAUHSTRING__@@1@Z @ 0x180152CE4 (--$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@AEAPEAUHSTRING__@@AEAPEAU2@@Details@WRL@Micr.c)
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180153598 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_c8d4362bec1eb1c88240d8b1e321cf76_::operator()(__int64 a1)
{
  __int64 *v1; // rax
  __int64 v3; // rbx
  __int64 v4; // rdi
  IAgileReference **v5; // rbx
  IUnknown *v6; // rbp
  IAgileReference *v7; // rcx
  HRESULT AgileReference; // edi
  IAgileReference *v9; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(__int64 **)a1;
  pUnk = 0LL;
  v3 = v1[1];
  v4 = *v1;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&pUnk);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ * &,HSTRING__ * &>(
                             &pUnk,
                             v4,
                             v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = *(IAgileReference ***)(a1 + 8);
    v6 = pUnk;
    v7 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
    }
    AgileReference = 0;
    if ( v6 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                         v6,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v9 = ppAgileReference;
      }
      else
      {
        v9 = *v5;
        *v5 = ppAgileReference;
      }
      if ( v9 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&pUnk);
}
