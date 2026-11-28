/*
 * XREFs of ??1?$ComPtr@VCFolderLauncherOptions@@@WRL@Microsoft@@QEAA@XZ @ 0x1802CB3AC
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CFolderLauncherOptions_IInspectable__::_1_::dtor$0 @ 0x1802C7298 (_Microsoft--WRL--Details--MakeAndInitialize_CFolderLauncherOptions_IInspectable__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802D3590 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactCardDelayedDataLoader@Contacts@Ap_ea_1802D3590.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CFolderLauncherOptions>::~ComPtr<CFolderLauncherOptions>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(result);
  }
  return result;
}
