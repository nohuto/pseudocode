/*
 * XREFs of ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180179C70
 * Callers:
 *     ?GetNamedValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015F520 (-GetNamedValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x1801608A0 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180160F20 (-GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180163FA0 (-get_IsApplicable@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CD8E0 (-get_IsApplicable@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z @ 0x180162FCC (-GetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_NPEA_N@Z.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x180179EA0 (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 */

void __fastcall SystemSettings::Personalization::GetCurrentLockScreenBackgroundType(
        SystemSettings::Personalization *this,
        enum LockScreenBackgroundType *a2)
{
  int v2; // ebx
  CreativeFramework::ContentDeliveryManagerSettings *v4; // rcx
  const unsigned __int16 *v5; // r8
  int pvData; // [rsp+48h] [rbp+10h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  LOBYTE(pvData) = 0;
  if ( !SystemSettings::Personalization::IsRotatingLockScreenVisible(this)
    || (CreativeFramework::ContentDeliveryManagerSettings::GetBoolSetting(
          v4,
          (const WCHAR *)L"RotatingLockScreenEnabled",
          v5,
          (unsigned __int16 *)&pvData),
        !(_BYTE)pvData) )
  {
    pvData = 0;
    pcbData = 4;
    SHGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"SlideshowEnabled",
      0LL,
      &pvData,
      &pcbData);
    LOBYTE(v2) = pvData == 1;
    ++v2;
  }
  *(_DWORD *)this = v2;
}
