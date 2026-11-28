/*
 * XREFs of ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x18004CBC4
 * Callers:
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x1800375E4 (-IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ.c)
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x180038174 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z @ 0x18004CF44 (-RecurseDeleteKey@CRegKey@ATL@@QEAAJPEBG@Z.c)
 *     ?RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z @ 0x18004D3B8 (-RegisterSubkeys@CRegParser@ATL@@IEAAJPEAGPEAUHKEY__@@HH@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x1801F6B28 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F7C38 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F8344 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?BuildConfigList@StartList@@SAXAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@3@@Z @ 0x1801F8B3C (-BuildConfigList@StartList@@SAXAEAV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@.c)
 *     ?GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801F938C (-GetLogonValue@StartList@@CAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801F94C4 (-GetSessionValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801F95B4 (-GetSettingConfigurationValue@StartList@@AEAAXPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801F9710 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801F98D8 (-GetUserValue@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z @ 0x1801F99CC (-HandleFirstTime@StartList@@AEAAJPEAGIAEAVCRegKey@ATL@@@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F9F88 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801FA658 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801FA8A8 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801FB710 (-CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z.c)
 *     ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x1801FBA40 (-OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z.c)
 *     ?OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z @ 0x1801FBB6C (-OpenUserConfigKey@SettingsCopier@@CAJAEAVCRegKey@ATL@@K@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x18004BDEC (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::CRegKey::Open(HKEY *this, HKEY hKey, LPCWSTR lpSubKey, REGSAM a4)
{
  unsigned __int32 v5; // edx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  phkResult = 0LL;
  v5 = RegOpenKeyExW(hKey, lpSubKey, 0, a4, &phkResult);
  if ( !v5 )
  {
    v5 = ATL::CRegKey::Close(this);
    *this = phkResult;
  }
  return v5;
}
