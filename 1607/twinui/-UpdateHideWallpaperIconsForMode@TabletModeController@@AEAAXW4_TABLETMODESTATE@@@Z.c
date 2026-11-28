/*
 * XREFs of ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x180107324
 * Callers:
 *     _lambda_fce0a0994e2fccac5f3876b283263a06_::operator() @ 0x18001CF90 (_lambda_fce0a0994e2fccac5f3876b283263a06_--operator().c)
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180107C30 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 * Callees:
 *     ?CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z @ 0x180018A8C (-CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall TabletModeController::UpdateHideWallpaperIconsForMode(__int64 a1, int a2)
{
  struct IUnknown **v2; // rbx
  int HideWallpaperIconsObject; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v2 = (struct IUnknown **)(a1 + 208);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(a1 + 208));
    HideWallpaperIconsObject = CreateHideWallpaperIconsObject(v2);
    if ( HideWallpaperIconsObject < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x288,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)HideWallpaperIconsObject);
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(a1 + 208));
  }
}
