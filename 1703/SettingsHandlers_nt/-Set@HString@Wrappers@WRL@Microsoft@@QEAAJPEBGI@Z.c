/*
 * XREFs of ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18006B278
 * Callers:
 *     ?get_Description@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18006F770 (-get_Description@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING_.c)
 *     ?get_Description@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18006F7F0 (-get_Description@CBrailleTableTypeSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007F37C (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 *     ??$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z @ 0x1800D24D8 (--$Set@$0JG@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0JG@G@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801E985C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801EE8C0 (-get_Id@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEA.c)
 *     ?Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1802619E0 (-Create@CExecutableInfo@StorageSenseHandlers@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264520 (-GetPackageFamilyName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180264748 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall Microsoft::WRL::Wrappers::HString::Set(HSTRING *this, const WCHAR *a2, UINT32 a3)
{
  WindowsDeleteString(*this);
  *this = 0LL;
  return WindowsCreateString(a2, a3, this);
}
