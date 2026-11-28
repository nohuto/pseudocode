/*
 * XREFs of ??1?$unique_ptr@VSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18007C878
 * Callers:
 *     __lambda_b11445a040f88d056063ac5213e13adb_::operator()_::_1_::dtor$0 @ 0x18007D0BC (__lambda_b11445a040f88d056063ac5213e13adb_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$10 @ 0x180080D54 (_Microsoft--Diagnostics--SettingsManager--DownloadLatest_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$2 @ 0x18008DA66 (_Microsoft--Diagnostics--SettingsManager--RegisterSettingsEndpoint_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::SettingsManager::RegisterSettingsEndpoint_::_1_::dtor$1_0 @ 0x18008DCB6 (_Microsoft--Diagnostics--SettingsManager--RegisterSettingsEndpoint_--_1_--dtor$1_0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C9CC (--1SettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>::~unique_ptr<Microsoft::Diagnostics::SettingsEndpoint>(
        Microsoft::Diagnostics::SettingsEndpoint **a1)
{
  Microsoft::Diagnostics::SettingsEndpoint *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    Microsoft::Diagnostics::SettingsEndpoint::~SettingsEndpoint(*a1);
    operator delete(v1);
  }
}
