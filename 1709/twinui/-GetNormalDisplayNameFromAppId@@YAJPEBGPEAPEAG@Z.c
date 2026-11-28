/*
 * XREFs of ?GetNormalDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x180477154
 * Callers:
 *     ?CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x18016F1FC (-CreateAndShowModal@CActivationErrorPopup@@QEAAJPEBGPEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z.c)
 *     ?CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z @ 0x18033DE94 (-CreateAltTabProxyWindow@FullscreenCXHExperienceManagerBase@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetNormalDisplayNameFromAppId(const wchar_t *pszAppID, wchar_t **ppsz)
{
  HRESULT v4; // ebx
  Microsoft::WRL::ComPtr<IShellItem> spItem; // [rsp+48h] [rbp+10h] BYREF

  *ppsz = 0LL;
  spItem.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
  v4 = SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4100u,
         pszAppID,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&spItem.ptr_);
  if ( v4 >= 0 )
    v4 = spItem.ptr_->GetDisplayName(spItem.ptr_, SIGDN_NORMALDISPLAY, ppsz);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spItem);
  return (unsigned int)v4;
}
