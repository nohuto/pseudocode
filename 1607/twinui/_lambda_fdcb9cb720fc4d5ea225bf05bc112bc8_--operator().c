/*
 * XREFs of _lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_::operator() @ 0x180283064
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180283AD0 (-Run@-$CTaskWrapper@V_lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x1802829D0 (--$MakeAndInitialize@VCActivationErrorPopupHost@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActivatio.c)
 *     ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x18048F364 (-InternalRelease@-$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_fdcb9cb720fc4d5ea225bf05bc112bc8_::operator()(__int64 a1)
{
  IUnknown *v2; // rdi
  IAgileReference **v3; // rbx
  IAgileReference *v4; // rcx
  HRESULT AgileReference; // esi
  IAgileReference *v6; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  CActivationErrorPopupHost *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v9);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CActivationErrorPopupHost,CActivationErrorPopupHost>(&v9);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    if ( v9 )
      v2 = (IUnknown *)((char *)v9 + 16);
    else
      v2 = 0LL;
    v3 = *(IAgileReference ***)(a1 + 8);
    v4 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v4->Release)(v4);
    }
    AgileReference = 0;
    if ( v2 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_9333bee8_82cb_475a_8801_e43f12818290,
                         v2,
                         &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v6 = ppAgileReference;
      }
      else
      {
        v6 = *v3;
        *v3 = ppAgileReference;
      }
      if ( v6 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(&v9);
}
