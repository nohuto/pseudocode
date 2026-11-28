/*
 * XREFs of ?GetDefaultIsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x18056F910
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004967C (-s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Environment::WindowsGenuineObserver::GetDefaultIsWindowsGenuine(bool *a1)
{
  *a1 = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsGenuine();
  return 0LL;
}
