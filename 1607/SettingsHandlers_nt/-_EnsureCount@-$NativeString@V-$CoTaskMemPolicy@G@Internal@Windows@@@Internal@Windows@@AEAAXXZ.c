/*
 * XREFs of ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C928
 * Callers:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18005C81C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180063A3C (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x18006AB1C (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x180096440 (-GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@.c)
 *     ?get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18009A8C0 (-get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@.c)
 *     ?SecureFree@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ @ 0x1800A0478 (-SecureFree@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ.c)
 *     ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A0B60 (-SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x1800F198C (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010B7BC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x1801151C0 (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ?SetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016A960 (-SetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x1801A0014 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A02A0 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801A13C8 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801AE260 (-Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NXZ @ 0x1801AF2D4 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NX.c)
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x1802C0B4C (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 *     ?GetLogoPath@CExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C1FC0 (-GetLogoPath@CExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802C2C30 (-GetName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
        _QWORD *a1)
{
  __int64 result; // rax

  result = -1LL;
  if ( a1[1] == -1LL )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      result = 0LL;
    }
    a1[1] = result;
  }
  return result;
}
