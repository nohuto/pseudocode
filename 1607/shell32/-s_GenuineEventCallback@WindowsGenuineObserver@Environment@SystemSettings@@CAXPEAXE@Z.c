/*
 * XREFs of ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x18006EDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x180069E10 (-s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18006C5F4 (-s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x18006EE00 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 */

void __fastcall SystemSettings::Environment::WindowsGenuineObserver::s_GenuineEventCallback(_QWORD *a1)
{
  char IsWindowsOffline; // bl
  char IsWindowsGenuine; // al

  IsWindowsOffline = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsOffline();
  IsWindowsGenuine = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsGenuine();
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(a1[2] + 1016LL),
    IsWindowsGenuine);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(a1[2] + 1112LL),
    IsWindowsOffline);
}
