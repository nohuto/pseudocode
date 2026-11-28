/*
 * XREFs of ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x180150FA8
 * Callers:
 *     ??$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180175ABC (--$MakeAndInitialize@VCDataPersistence@DataPersistence@@UIUnknown@@@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x180150C9C (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::RuntimeClassInitialize(HKEY *this)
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
    this + 20,
    0LL);
  RegCreateKeyExW(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\Positions",
    0,
    0LL,
    0,
    0xF003Fu,
    0LL,
    this + 19,
    0LL);
  if ( (dword_180787C34 & 1) == 0 )
  {
    dword_180787C34 |= 1u;
    xmmword_180786FE0 = IID_IApplicationDataPersistence;
    qword_180786FF0 = 0LL;
    qword_180786FF8 = 0LL;
    qword_180787010 = 0LL;
    xmmword_180787000 = (__int128)IID_IApplicationPositionPersistence;
    qword_180787018 = 0LL;
    qword_180787030 = 0LL;
    qword_180787038 = 0LL;
    xmmword_180787020 = (__int128)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c;
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CImmersiveShellComponent *)(this + 7),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_180786FE0,
           3uLL);
}
