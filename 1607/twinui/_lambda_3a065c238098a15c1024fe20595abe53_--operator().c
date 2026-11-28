/*
 * XREFs of _lambda_3a065c238098a15c1024fe20595abe53_::operator() @ 0x1802DFCD0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_3a065c238098a15c1024fe20595abe53_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802E0B80 (-Run@-$CTaskWrapper@V_lambda_3a065c238098a15c1024fe20595abe53_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x1802DF744 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 *     ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E0724 (-InternalRelease@-$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_3a065c238098a15c1024fe20595abe53_::operator()(__int64 a1)
{
  const unsigned __int16 ***v1; // rax
  const unsigned __int16 **v3; // rbx
  const unsigned __int16 **v4; // rdi
  IAgileReference **v5; // rbx
  IUnknown *v6; // rbp
  IAgileReference *v7; // rcx
  HRESULT AgileReference; // edi
  IAgileReference *v9; // rdx
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(const unsigned __int16 ****)a1;
  pUnk = 0LL;
  v3 = v1[1];
  v4 = *v1;
  Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&pUnk);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CDeviceActivatedEventArgs,CDeviceActivatedEventArgs,unsigned short const * &,unsigned short const * &>(
                             (volatile signed __int64 **)&pUnk,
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
  return Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(&pUnk);
}
