/*
 * XREFs of ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x1802C0968
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802C0A40 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteC.c)
 *     ??_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z @ 0x1802C0A80 (--_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z.c)
 *     ??_GLaunchExecuteCommandBase@@UEAAPEAXI@Z @ 0x1802C0B10 (--_GLaunchExecuteCommandBase@@UEAAPEAXI@Z.c)
 *     _DesktopAppXExecuteCommandBase::DesktopAppXExecuteCommandBase_::_1_::dtor$5 @ 0x1802C2C69 (_DesktopAppXExecuteCommandBase--DesktopAppXExecuteCommandBase_--_1_--dtor$5.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@VLaunchExecuteCommandBase@@U?$InterfaceList@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$00@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802C2CCC (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@VLaunchExecuteCom.c)
 *     ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x1802C2D30 (--1DesktopAppXExecuteCommandBase@@UEAA@XZ.c)
 *     _DesktopAppXExecuteCommandBase::_DesktopAppXExecuteCommandBase_::_1_::dtor$5 @ 0x1802C2DE3 (_DesktopAppXExecuteCommandBase--_DesktopAppXExecuteCommandBase_--_1_--dtor$5.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall LaunchExecuteCommandBase::~LaunchExecuteCommandBase(LaunchExecuteCommandBase *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  std::wstring::_Tidy((_QWORD *)this + 13, 1, 0LL);
  WindowsDeleteString(*((HSTRING *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 8));
  *((_QWORD *)this + 8) = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 3);
  CThreadRefTaker::~CThreadRefTaker(this);
}
