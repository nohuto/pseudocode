/*
 * XREFs of ?ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1802EE97C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1802C0D30 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     Template_zzz @ 0x1801970F0 (Template_zzz.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1802F0368 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x18057A194 (-GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z.c)
 */

__int64 __fastcall ActivateForBackStackMusicPlay(
        HSTRING a1,
        HSTRING a2,
        HSTRING string,
        struct IShellItemArray *a4,
        struct IUnknown *a5)
{
  const wchar_t *StringRawBuffer; // rdi
  const wchar_t *v10; // rbx
  const wchar_t *v11; // rax
  __int64 v12; // rcx
  int AppUserModelIdAndExtensionId; // ebx
  HSTRING *v15; // [rsp+28h] [rbp-50h]
  HSTRING v16; // [rsp+30h] [rbp-48h] BYREF
  HSTRING stringa; // [rsp+38h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-38h] BYREF
  ImmersiveAssociationHelpers *v19; // [rsp+58h] [rbp-20h]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    v10 = (const wchar_t *)WindowsGetStringRawBuffer(a2, 0LL);
    v11 = (const wchar_t *)WindowsGetStringRawBuffer(a1, 0LL);
    Template_zzz(v12, &BackStackMusicPlay_Invoke_MusicSuggestion, v11, v10, StringRawBuffer);
  }
  WindowsDeleteString(0LL);
  v16 = 0LL;
  WindowsDeleteString(0LL);
  stringa = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.File", 0xDu, 0xCu);
  AppUserModelIdAndExtensionId = ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
                                   v19,
                                   a1,
                                   a2,
                                   (HSTRING)&stringa,
                                   &v16,
                                   v15);
  if ( AppUserModelIdAndExtensionId >= 0 )
    AppUserModelIdAndExtensionId = _ActivateMusicAppInBackStack(stringa, v16, string, a4, a5);
  WindowsDeleteString(v16);
  v16 = 0LL;
  WindowsDeleteString(stringa);
  return (unsigned int)AppUserModelIdAndExtensionId;
}
