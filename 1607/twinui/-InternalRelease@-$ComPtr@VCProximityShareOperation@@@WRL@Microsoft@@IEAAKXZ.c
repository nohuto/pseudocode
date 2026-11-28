/*
 * XREFs of ?InternalRelease@?$ComPtr@VCProximityShareOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1805BBB94
 * Callers:
 *     ??$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJPEAPEAVCProximityShareOperation@@AEAU_GUID@@$$QEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1805BB530 (--$MakeAndInitialize@VCProximityShareOperation@@V1@AEAU_GUID@@PEAUIDataPackage@DataTransfer@Appl.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1805BC57C (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShareOperation@ShareTarget@DataTransfer@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1805BBFA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIShareOperation@ShareTarget@DataTransfer@_ea_1805BBFA0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CProximityShareOperation>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v1 + 16);
  }
  return result;
}
