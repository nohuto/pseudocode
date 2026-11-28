/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180082FF4
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800CB2D0 (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x1800827C8 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(DataPersistence::CDataPersistence *this)
{
  DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(this);
  RegCreateKeyExW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\WindowSizing",
    0,
    0LL,
    0,
    0xF003Fu,
    0LL,
    &this->_shkeyWindowSizingAppData._obj,
    0LL);
  RegCreateKeyExW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\Positions",
    0,
    0LL,
    0,
    0xF003Fu,
    0LL,
    &this->_shkeyPositionAppData._obj,
    0LL);
  if ( (dword_18067EFD4 & 1) == 0 )
  {
    dword_18067EFD4 |= 1u;
    s_rgServices_0[0].guidService = GUID_b70e7ce8_5eb0_4e5a_af6c_05e57f1e87a3;
    s_rgServices_0[0].punk = 0LL;
    *(_QWORD *)&s_rgServices_0[0].dwCookie = 0LL;
    s_rgServices_0[1].punk = 0LL;
    s_rgServices_0[1].guidService = IID_IApplicationPositionPersistence;
    *(_QWORD *)&s_rgServices_0[1].dwCookie = 0LL;
    s_rgServices_0[2].punk = 0LL;
    *(_QWORD *)&s_rgServices_0[2].dwCookie = 0LL;
    s_rgServices_0[2].guidService = GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
           (__int64)s_rgServices_0,
           3uLL);
}
