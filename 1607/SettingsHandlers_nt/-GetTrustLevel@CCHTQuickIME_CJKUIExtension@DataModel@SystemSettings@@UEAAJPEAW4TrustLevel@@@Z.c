/*
 * XREFs of ?GetTrustLevel@CCHTQuickIME_CJKUIExtension@DataModel@SystemSettings@@UEAAJPEAW4TrustLevel@@@Z @ 0x1800422B0
 * Callers:
 *     ?GetTrustLevel@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@W7EAAJPEAW4TrustLevel@@@Z @ 0x18003FE90 (-GetTrustLevel@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Interna.c)
 *     ?GetTrustLevel@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@@Z @ 0x180040DA0 (-GetTrustLevel@CLanguageRemoveProfileSetting@DataModel@SystemSettings@@WBA@EAAJPEAW4TrustLevel@@.c)
 *     ?GetTrustLevel@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x1800422C0 (-GetTrustLevel@CJapaneseIME_ThumbLayout@DataModel@SystemSettings@@WCA@EAAJPEAW4TrustLevel@@@Z.c)
 *     ?GetTrustLevel@CSlideshowFolder@Personalization@SystemSettings@@WBI@EAAJPEAW4TrustLevel@@@Z @ 0x1800422D0 (-GetTrustLevel@CSlideshowFolder@Personalization@SystemSettings@@WBI@EAAJPEAW4TrustLevel@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::GetTrustLevel(
        SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension *this,
        enum TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0LL;
}
