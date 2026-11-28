/*
 * XREFs of ?UpdateActionValueCache@PenSettingsCacheSingleton@PenSettings@SystemSettings@@SAXW4PenClickType@@PEBG@Z @ 0x1801965BC
 * Callers:
 *     ?GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180193A10 (-GetProperty@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180193E40 (-GetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@.c)
 *     ?SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x180194C1C (-SetPathToDesktopApp@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@AEAAJAEAV-$ComPtr@U.c)
 *     ?SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180194E60 (-SetValue@DevicesPenSetActionBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation.c)
 *     ?SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801950D0 (-SetValue@DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Fo.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180075E2C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

void __fastcall SystemSettings::PenSettings::PenSettingsCacheSingleton::UpdateActionValueCache(int a1, char *a2)
{
  int v4; // ebx
  int v5; // ebx
  __int64 *v6; // rcx

  AcquireSRWLockExclusive(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
  v4 = a1 - 1;
  if ( !v4 )
  {
    v6 = &qword_1803BBE18;
    goto LABEL_7;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v6 = &qword_1803BBE38;
    goto LABEL_7;
  }
  if ( v5 == 1 )
  {
    v6 = &qword_1803BBE58;
LABEL_7:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
      (__int64)v6,
      a2,
      0xFFFFFFFFFFFFFFFFuLL);
  }
  ReleaseSRWLockExclusive(&SystemSettings::PenSettings::PenSettingsCacheSingleton::m_penSettingsCacheLock);
}
