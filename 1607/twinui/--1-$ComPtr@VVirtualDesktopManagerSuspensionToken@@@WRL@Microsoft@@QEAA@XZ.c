/*
 * XREFs of ??1?$ComPtr@VVirtualDesktopManagerSuspensionToken@@@WRL@Microsoft@@QEAA@XZ @ 0x180277AD0
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_VirtualDesktopManagerSuspensionToken_IUnknown_CVirtualDesktopManager_____ptr64_const__::_1_::dtor$0 @ 0x1801F44B1 (_Microsoft--WRL--Details--MakeAndInitialize_VirtualDesktopManagerSuspensionToken_IUnknown_CVirtu.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180039BF0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@U-$InterfaceList@VFtmBase@WRL@Microsoft@@VNi.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<VirtualDesktopManagerSuspensionToken>::~ComPtr<VirtualDesktopManagerSuspensionToken>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
             result,
             a2);
  }
  return result;
}
