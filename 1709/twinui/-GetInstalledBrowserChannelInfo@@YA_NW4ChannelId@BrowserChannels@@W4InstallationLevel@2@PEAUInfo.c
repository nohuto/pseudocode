/*
 * XREFs of ?GetInstalledBrowserChannelInfo@@YA_NW4ChannelId@BrowserChannels@@W4InstallationLevel@2@PEAUInfo@2@@Z @ 0x1800F899C
 * Callers:
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1800F8A54 (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGK@Z @ 0x1800F8AFC (-ReadExePath@Private@BrowserChannels@@YA_NPEAUHKEY__@@PEAGK@Z.c)
 */

bool __fastcall GetInstalledBrowserChannelInfo(
        BrowserChannels::ChannelId channel_id,
        BrowserChannels::InstallationLevel install_level,
        BrowserChannels::Info *info)
{
  bool ExePath; // bl
  unsigned int v4; // r8d
  HKEY__ *key; // [rsp+30h] [rbp-448h] BYREF
  WCHAR clients_key_name[264]; // [rsp+40h] [rbp-438h] BYREF
  wchar_t path_buffer[264]; // [rsp+250h] [rbp-228h] BYREF

  wcscpy_s(clients_key_name, 0x104uLL, BrowserInternal::kClientsKeyPath);
  wcscat_s(clients_key_name, 0x104uLL, BrowserInternal::kStableGuid);
  ExePath = 0;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, clients_key_name, 0, 0x20219u, &key) )
  {
    ExePath = BrowserChannels::Private::ReadExePath(key, path_buffer, v4);
    RegCloseKey(key);
  }
  return ExePath;
}
