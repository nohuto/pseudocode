/*
 * XREFs of _lambda_f2da535437acf7e243f6fd82ffd03cab_::operator() @ 0x1802800E4
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_f2da535437acf7e243f6fd82ffd03cab_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180280E10 (-Run@-$CTaskWrapper@V_lambda_f2da535437acf7e243f6fd82ffd03cab_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProtocolActivatedEventArgs@@$$QEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18027FB5C (--$MakeAndInitialize@VCProtocolActivatedEventArgs@@V1@PEAUIUriRuntimeClass@Foundation@Windows@@@.c)
 */

__int64 __fastcall lambda_f2da535437acf7e243f6fd82ffd03cab_::operator()(__int64 a1)
{
  struct Windows::Foundation::IUriRuntimeClass ***v1; // rax
  struct Windows::Foundation::IUriRuntimeClass **v3; // rbx
  IUnknown *v4; // rdi
  IAgileReference **v5; // rbx
  IAgileReference *v6; // rcx
  HRESULT AgileReference; // esi
  IAgileReference *v8; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  CProtocolActivatedEventArgs *v11; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(struct Windows::Foundation::IUriRuntimeClass ****)a1;
  v11 = 0LL;
  v3 = *v1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CProtocolActivatedEventArgs,CProtocolActivatedEventArgs,Windows::Foundation::IUriRuntimeClass *>(
                             &v11,
                             v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    if ( v11 )
      v4 = (IUnknown *)((char *)v11 + 64);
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
                         &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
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
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
}
