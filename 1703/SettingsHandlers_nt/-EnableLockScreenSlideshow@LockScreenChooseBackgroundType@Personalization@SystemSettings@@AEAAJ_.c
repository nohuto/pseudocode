/*
 * XREFs of ?EnableLockScreenSlideshow@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180184050
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ @ 0x180183E10 (-DoGenericAsyncWork@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18006B218 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800745C4 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?IsAutoLockEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18019B84C (-IsAutoLockEnabled@CSlideshowSingleton@Personalization@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenChooseBackgroundType::EnableLockScreenSlideshow(
        SystemSettings::Personalization::LockScreenChooseBackgroundType *this,
        char a2)
{
  SystemSettings::Personalization::CSlideshowSingleton *v3; // rcx
  unsigned __int32 v4; // eax
  unsigned int pvData; // [rsp+30h] [rbp-78h] BYREF
  BYTE v7[8]; // [rsp+38h] [rbp-70h] BYREF
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+40h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  if ( a2 )
  {
    RegDeleteKeyValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"SCRNSAVE.EXE");
    if ( SystemSettings::Personalization::CSlideshowSingleton::IsAutoLockEnabled(v3) )
      SystemParametersInfoW(0xA9u, 1u, 0LL, 1u);
    memset_0(&spc, 0, sizeof(spc));
    if ( GetPwrCapabilities(&spc) && !spc.AoAc )
    {
      *(_DWORD *)v7 = 0;
      _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval", 4u, v7, 4u);
    }
  }
  else
  {
    SystemParametersInfoW(0xA9u, 0, 0LL, 1u);
    memset_0(&spc, 0, sizeof(spc));
    if ( !GetPwrCapabilities(&spc) || spc.AoAc )
      goto LABEL_12;
    SHDeleteValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"DelayLockInterval");
  }
  if ( a2 )
  {
    pvData = 1;
    goto LABEL_13;
  }
LABEL_12:
  pvData = 0;
LABEL_13:
  v4 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
         L"SlideshowEnabled",
         4u,
         &pvData,
         4u);
  if ( v4 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x12B,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreen.cpp",
             (const char *)v4);
  else
    return 0LL;
}
