/*
 * XREFs of ?s_GenuineEventCallback@WindowsGenuineObserver@Environment@SystemSettings@@CAXPEAXE@Z @ 0x180046E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x180046EDC (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     ?s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004967C (-s_IsWindowsGenuine@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004BEE8 (-s_IsWindowsOffline@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 *     ?s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ @ 0x18004E644 (-s_IsWindowsActivated@WindowsGenuineObserver@Environment@SystemSettings@@SA_NXZ.c)
 */

void __fastcall SystemSettings::Environment::WindowsGenuineObserver::s_GenuineEventCallback(_QWORD *a1)
{
  bool IsWindowsActivated; // bl
  bool IsWindowsOffline; // di
  bool IsWindowsGenuine; // al

  IsWindowsActivated = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsActivated();
  IsWindowsOffline = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsOffline();
  IsWindowsGenuine = SystemSettings::Environment::WindowsGenuineObserver::s_IsWindowsGenuine();
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(a1[2] + 960LL),
    IsWindowsGenuine);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(a1[2] + 1056LL),
    IsWindowsActivated);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(a1[2] + 1088LL),
    IsWindowsOffline);
}
