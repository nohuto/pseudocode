/*
 * XREFs of ?RuntimeClassInitialize@CSwitchThumbnailDeviceManager@@QEAAJW4ThumbnailDeviceManagerFlags@@@Z @ 0x1800AD028
 * Callers:
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchThumbnailDeviceManager@@AEAW4ThumbnailDeviceManagerFlags@@@Z @ 0x18006B450 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@V1@AEAW4ThumbnailDeviceManagerFlags@@@Detai.c)
 *     ??$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019C074 (--$MakeAndInitialize@VCSwitchThumbnailDeviceManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPE.c)
 * Callees:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x1800AC6CC (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::RuntimeClassInitialize(__int64 a1, int a2)
{
  int v3; // eax
  unsigned int v4; // edi
  int v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_DWORD *)(a1 + 212) = a2;
  *(_OWORD *)v6 = *(_OWORD *)&SID_SwitchThumbnailDeviceManager.Revision;
  v7 = 0LL;
  v3 = CImmersiveShellComponent::RegisterServiceInformation(
         (CImmersiveShellComponent *)(a1 + 16),
         (const struct CImmersiveShellComponent::ISC_SERVICE *)v6,
         1u);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16E,
      (unsigned int)"shell\\twinui\\dcompthumbnailfactory\\lib\\thumbnailfactory.cpp",
      (const char *)(unsigned int)v3,
      v6[0]);
    return v4;
  }
  else
  {
    if ( (*(_BYTE *)(a1 + 212) & 1) != 0 )
      CSwitchThumbnailDeviceManager::_EnsureDevice((LPVOID *)a1);
    return 0LL;
  }
}
