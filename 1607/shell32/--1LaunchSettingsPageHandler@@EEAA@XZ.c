/*
 * XREFs of ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x180413A1C
 * Callers:
 *     ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z @ 0x180413A4C (--_GLaunchSettingsPageHandler@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall LaunchSettingsPageHandler::~LaunchSettingsPageHandler(LaunchSettingsPageHandler *this)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 128);
  *((_DWORD *)this + 31) = -1073741823;
  CWRLExecuteCommandBase::~CWRLExecuteCommandBase((LaunchSettingsPageHandler *)((char *)this + 8));
}
