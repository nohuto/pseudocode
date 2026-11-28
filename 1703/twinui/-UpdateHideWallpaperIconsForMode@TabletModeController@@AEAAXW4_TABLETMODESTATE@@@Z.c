/*
 * XREFs of ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x18007D8C0
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x18007E1B0 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_2bfdcd731751a89f3237d8cf4c48dd67_::operator() @ 0x180473A94 (_lambda_2bfdcd731751a89f3237d8cf4c48dd67_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z @ 0x1804ABE8C (-CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall TabletModeController::UpdateHideWallpaperIconsForMode(
        TabletModeController *this,
        const _TABLETMODESTATE mode)
{
  Microsoft::WRL::ComPtr<IUnknown> *p_m_hideWallpaperIcons; // rbx
  HRESULT HideWallpaperIconsObject; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( mode )
  {
    p_m_hideWallpaperIcons = &this->m_hideWallpaperIcons;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_hideWallpaperIcons);
    HideWallpaperIconsObject = CreateHideWallpaperIconsObject(&p_m_hideWallpaperIcons->ptr_);
    if ( HideWallpaperIconsObject < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x2AFu,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        HideWallpaperIconsObject);
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->m_hideWallpaperIcons);
  }
}
