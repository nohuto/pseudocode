/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18009B27C
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x180093248 (-HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 *     ??$ResultFromException@V_lambda_009d0e982336076ab285f6ad04d864de_@@@wil@@YAJ$$QEAV_lambda_009d0e982336076ab285f6ad04d864de_@@@Z @ 0x1800F8280 (--$ResultFromException@V_lambda_009d0e982336076ab285f6ad04d864de_@@@wil@@YAJ$$QEAV_lambda_009d0e.c)
 *     ??$ResultFromException@V_lambda_065c0db388c5e09b3affb5e49251846f_@@@wil@@YAJ$$QEAV_lambda_065c0db388c5e09b3affb5e49251846f_@@@Z @ 0x1800F82DC (--$ResultFromException@V_lambda_065c0db388c5e09b3affb5e49251846f_@@@wil@@YAJ$$QEAV_lambda_065c0d.c)
 *     ??$ResultFromException@V_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@wil@@YAJ$$QEAV_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@Z @ 0x1800F8378 (--$ResultFromException@V_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@wil@@YAJ$$QEAV_lambda_13f729.c)
 *     ??$ResultFromException@V_lambda_2309b8d6ad76adf1080f51f86420bf26_@@@wil@@YAJ$$QEAV_lambda_2309b8d6ad76adf1080f51f86420bf26_@@@Z @ 0x1800F8414 (--$ResultFromException@V_lambda_2309b8d6ad76adf1080f51f86420bf26_@@@wil@@YAJ$$QEAV_lambda_2309b8.c)
 *     ??$ResultFromException@V_lambda_339e87fad4182db34707ab50f89a5d34_@@@wil@@YAJ$$QEAV_lambda_339e87fad4182db34707ab50f89a5d34_@@@Z @ 0x1800F8470 (--$ResultFromException@V_lambda_339e87fad4182db34707ab50f89a5d34_@@@wil@@YAJ$$QEAV_lambda_339e87.c)
 *     ??$ResultFromException@V_lambda_8484215add588aadb21b06e3167f40fb_@@@wil@@YAJ$$QEAV_lambda_8484215add588aadb21b06e3167f40fb_@@@Z @ 0x1800F850C (--$ResultFromException@V_lambda_8484215add588aadb21b06e3167f40fb_@@@wil@@YAJ$$QEAV_lambda_848421.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x18011A438 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ @ 0x180157530 (-UpdateCacheHistoryList@BackgroundHistory@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801746F0 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z @ 0x1801778CC (-Initialize@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG000000I@Z.c)
 *     _lambda_61427339267475e2ac91f989d105af81_::operator() @ 0x180267F00 (_lambda_61427339267475e2ac91f989d105af81_--operator().c)
 *     GetApplicationIdOfTile @ 0x180268CD4 (GetApplicationIdOfTile.c)
 *     ?LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z @ 0x180269AF8 (-LoadSingleAppFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@PEAUITileInfo@@@Z.c)
 *     ?LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z @ 0x18026A160 (-LoadSingleTileFromTDL@LockTdlHelper@@AEAAJPEAUITileInfo@@ULockScreenAppData@1@@Z.c)
 * Callees:
 *     ?length@?$char_traits@_W@std@@SA_KPEB_W@Z @ 0x18009DF84 (-length@-$char_traits@_W@std@@SA_KPEB_W@Z.c)
 */

__int64 __fastcall std::wstring::assign(__int64 a1, __int64 a2)
{
  __int64 v4; // rax

  v4 = std::char_traits<wchar_t>::length(a2);
  return std::wstring::assign(a1, a2, v4);
}
