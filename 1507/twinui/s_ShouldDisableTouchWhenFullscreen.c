/*
 * XREFs of s_ShouldDisableTouchWhenFullscreen @ 0x18006371C
 * Callers:
 *     ?OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@Z @ 0x180043530 (-OnRudeWindowManagerEvent@CRudeWindowManager@@UEAAXW4GlobalRudeWindowManagerEvent@@PEAUHWND__@@@.c)
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAXW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180044230 (-OnRudeWindowStateChange@CEdgeUiManager@@UEAAXW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z @ 0x18024A310 (-HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall s_ShouldDisableTouchWhenFullscreen(HWND hwnd)
{
  bool v2; // si
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-28h] BYREF
  BOOL pfRet; // [rsp+58h] [rbp+10h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppv);
  if ( SHGetPropertyStoreForWindow(hwnd, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv) >= 0
    && (*(int (__fastcall **)(void *, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)ppv + 40LL))(
         ppv,
         &PKEY_EdgeGesture_DisableTouchWhenFullscreen,
         &propvarIn) >= 0
    && PropVariantToBoolean(&propvarIn, &pfRet) >= 0 )
  {
    v2 = pfRet;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppv);
  return v2;
}
