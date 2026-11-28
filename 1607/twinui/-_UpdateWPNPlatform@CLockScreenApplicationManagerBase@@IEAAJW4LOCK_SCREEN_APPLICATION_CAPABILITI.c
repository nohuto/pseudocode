/*
 * XREFs of ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x1805954B8
 * Callers:
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180593A54 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x180594A8C (-_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z @ 0x18059262C (-CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
        struct IWpnSettingsEndpoint *a1,
        int a2,
        __int64 a3,
        char a4)
{
  int v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // edi
  __int64 v10; // r8
  struct IWpnSettingsEndpoint *v11; // rbx
  struct IWpnRegistrationEndpoint *v13; // [rsp+30h] [rbp-18h] BYREF
  struct IWpnSettingsEndpoint *v14; // [rsp+50h] [rbp+8h] BYREF

  v14 = a1;
  v7 = CreatePushNotificationsHelpers(&v14, &v13);
  v8 = 0;
  v9 = v7;
  if ( v7 >= 0 )
  {
    if ( a2 == 1 )
    {
      v10 = 16LL;
    }
    else if ( a2 == 2 )
    {
      v10 = 32LL;
    }
    else
    {
      if ( a2 == 16 )
        v8 = 32;
      v10 = v8;
    }
    v11 = v14;
    v9 = (*(__int64 (__fastcall **)(struct IWpnSettingsEndpoint *, __int64, __int64, bool))(*(_QWORD *)v14 + 40LL))(
           v14,
           a3,
           v10,
           a4 != 0);
    (*(void (__fastcall **)(struct IWpnSettingsEndpoint *))(*(_QWORD *)v11 + 16LL))(v11);
    (*(void (__fastcall **)(struct IWpnRegistrationEndpoint *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return v9;
}
