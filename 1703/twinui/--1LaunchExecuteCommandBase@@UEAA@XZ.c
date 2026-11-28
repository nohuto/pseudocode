/*
 * XREFs of ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x1801B83E4
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801B84B0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteC.c)
 *     ??_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z @ 0x1801B84F0 (--_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z.c)
 *     ??_GLaunchExecuteCommandBase@@UEAAPEAXI@Z @ 0x1801B8570 (--_GLaunchExecuteCommandBase@@UEAAPEAXI@Z.c)
 *     ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x1801BAAEC (--1DesktopAppXExecuteCommandBase@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall LaunchExecuteCommandBase::~LaunchExecuteCommandBase(LaunchExecuteCommandBase *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_shellItemArray);
  std::wstring::_Tidy(&this->m_directory, 1, 0LL);
  WindowsDeleteString(this->m_verb.hstr_);
  this->m_verb.hstr_ = 0LL;
  WindowsDeleteString(this->m_contractId.hstr_);
  this->m_contractId.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
  CThreadRefTaker::~CThreadRefTaker((CSTARequiringThreadRefTaker *)this);
}
