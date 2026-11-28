/*
 * XREFs of ?InternalRelease@?$ComPtr@VCDeviceActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x1802E0724
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x1802DF744 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 *     _lambda_3a065c238098a15c1024fe20595abe53_::operator() @ 0x1802DFCD0 (_lambda_3a065c238098a15c1024fe20595abe53_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U?$InterfaceList@UIDeviceActivatedEventArgs@Activation@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802E0AE0 (-Release@-$RuntimeClass@U-$InterfaceList@VCActivatedEventArgsWithViewIdBase@@U-$Int_ea_1802E0AE0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CDeviceActivatedEventArgs>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsWithViewIdBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IDeviceActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v1);
  }
  return result;
}
