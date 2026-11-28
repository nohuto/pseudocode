/*
 * XREFs of ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800E7B90
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800E7C50 (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x180162D30 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x180202580 (-DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800E7B5C (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 */

__int64 __fastcall CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(
        CreativeFramework::ContentDeliveryManagerSettings *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  unsigned __int32 v4; // eax
  const WCHAR *v5; // rdx
  int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  BOOL v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = (_BYTE)a3 != 0;
  v4 = RegSetKeyValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
         a2,
         4u,
         &v9,
         4u);
  if ( v4 )
  {
    v5 = &pszDefault;
    if ( a2 )
      v5 = a2;
    v6 = wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x48,
           (__int64)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
           (const char *)v4,
           (__int64)"RegKey: %ws %ws",
           (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
           v5);
  }
  else
  {
    v6 = 0;
  }
  if ( v6 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      191LL,
      (__int64)"internal\\shell\\inc\\contentdeliverymanagersettings.h",
      (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
