/*
 * XREFs of ?ActivateForBackStackMusicPlay@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801C85E4
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019CB0 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     McTemplateU0zzz @ 0x1800583B0 (McTemplateU0zzz.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x1801C9798 (-_ActivateMusicAppInBackStack@@YAJPEAUHSTRING__@@00PEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x18047A5C0 (-GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z.c)
 */

__int64 __fastcall ActivateForBackStackMusicPlay(
        HSTRING hstrPackageId,
        HSTRING hstrActivatableClassId,
        HSTRING hstrVerb,
        IShellItemArray *pShellItemArray,
        IUnknown *pUnkSite)
{
  const wchar_t *Context; // rdi
  const wchar_t *StringRawBuffer; // rbx
  const wchar_t *v11; // rax
  _MCGEN_TRACE_CONTEXT *v12; // rcx
  int AppUserModelIdAndExtensionId; // ebx
  Microsoft::WRL::Wrappers::HString strExtensionId; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HString strAppUserModelId; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v17; // [rsp+40h] [rbp-38h] BYREF

  if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    Context = WindowsGetStringRawBuffer(hstrVerb, 0LL);
    StringRawBuffer = WindowsGetStringRawBuffer(hstrActivatableClassId, 0LL);
    v11 = WindowsGetStringRawBuffer(hstrPackageId, 0LL);
    McTemplateU0zzz(v12, &BackStackMusicPlay_Invoke_MusicSuggestion, v11, StringRawBuffer, Context);
  }
  WindowsDeleteString(0LL);
  strExtensionId.hstr_ = 0LL;
  WindowsDeleteString(0LL);
  strAppUserModelId.hstr_ = 0LL;
  v17.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v17, L"Windows.File", 0xDu, 0xCu);
  AppUserModelIdAndExtensionId = ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
                                   v17.hstr_,
                                   hstrPackageId,
                                   hstrActivatableClassId,
                                   &strAppUserModelId.hstr_,
                                   &strExtensionId.hstr_);
  if ( AppUserModelIdAndExtensionId >= 0 )
    AppUserModelIdAndExtensionId = _ActivateMusicAppInBackStack(
                                     strAppUserModelId.hstr_,
                                     strExtensionId.hstr_,
                                     hstrVerb,
                                     pShellItemArray,
                                     pUnkSite);
  WindowsDeleteString(strExtensionId.hstr_);
  strExtensionId.hstr_ = 0LL;
  WindowsDeleteString(strAppUserModelId.hstr_);
  return (unsigned int)AppUserModelIdAndExtensionId;
}
