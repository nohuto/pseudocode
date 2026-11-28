/*
 * XREFs of ??1?$ComPtr@VCCommonApplicationViewArrangePositionSnapshot@@@WRL@Microsoft@@QEAA@XZ @ 0x1802771BC
 * Callers:
 *     ?GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800EBF50 (-GetPosition@CDesktopPositioner@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_CCommonApplicationViewArrangePositionSnapshot_IApplicationViewArrangePosition_HWND_______ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801F44F1 (_Microsoft--WRL--Details--MakeAndInitialize_CCommonApplicationViewArrangePositionSnapshot_IAppli.c)
 *     _CDesktopPositioner::GetPosition_::_1_::dtor$1 @ 0x1801F5EAC (_CDesktopPositioner--GetPosition_--_1_--dtor$1.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ECD30 (-Release@-$RuntimeClass@U-$InterfaceList@VCCommonApplicationViewArrangePositionImpl@@U-$Interfac.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CCommonApplicationViewArrangePositionSnapshot>::~ComPtr<CCommonApplicationViewArrangePositionSnapshot>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCommonApplicationViewArrangePositionImpl,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
