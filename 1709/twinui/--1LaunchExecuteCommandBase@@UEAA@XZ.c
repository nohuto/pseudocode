/*
 * XREFs of ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x18001A084
 * Callers:
 *     ??_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z @ 0x180019A00 (--_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1801970F0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteC.c)
 *     ??_GLaunchExecuteCommandBase@@UEAAPEAXI@Z @ 0x180197130 (--_GLaunchExecuteCommandBase@@UEAAPEAXI@Z.c)
 *     ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x180197FB4 (--1DesktopAppXExecuteCommandBase@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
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
