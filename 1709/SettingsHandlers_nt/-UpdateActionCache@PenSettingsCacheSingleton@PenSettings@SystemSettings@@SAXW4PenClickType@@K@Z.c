/*
 * XREFs of ?UpdateActionCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@K@Z @ 0x18019652C
 * Callers:
 *     ?GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180193CF0 (-GetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180194E60 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006A6A4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

void __fastcall SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionCache(int a1, int a2)
{
  int v4; // ebx
  int v5; // ebx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  AcquireSRWLockExclusive(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
  v4 = a1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 1 )
        dword_1803BBE50 = a2;
    }
    else
    {
      dword_1803BBE34 = a2;
    }
  }
  else
  {
    SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCache = a2;
  }
  if ( dword_1803BBE30 == 2 )
  {
    v6 = 0;
    SHRegGetDWORD(
      HKEY_CURRENT_USER,
      (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PenWorkspace",
      (const WCHAR *)L"PenWorkspaceAboveLockEnabled",
      &v6);
    dword_1803BBE30 = v6;
  }
  ReleaseSRWLockExclusive(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
}
