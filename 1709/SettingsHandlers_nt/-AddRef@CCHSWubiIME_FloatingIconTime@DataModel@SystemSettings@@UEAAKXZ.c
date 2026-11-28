/*
 * XREFs of ?AddRef@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAKXZ @ 0x180049AE0
 * Callers:
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x18003DC20 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 *     ?AddRef@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x18003E190 (-AddRef@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?AddRef@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@W7EAAKXZ @ 0x18003E1A0 (-AddRef@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?AddRef@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x18003E1B0 (-AddRef@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x18003E1C0 (-AddRef@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?AddRef@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAKXZ @ 0x18003E1D0 (-AddRef@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAKXZ.c)
 *     ?AddRef@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCI@EAAKXZ @ 0x18003E1E0 (-AddRef@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCI@EAAKXZ.c)
 *     ?AddRef@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@W7EAAKXZ @ 0x18003E1F0 (-AddRef@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISet.c)
 *     ?AddRef@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x18003E200 (-AddRef@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x18003E210 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::AddRef(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this)
{
  signed __int64 v1; // rax
  unsigned int v2; // edx
  signed __int64 v3; // rtt

  v1 = *((_QWORD *)this + 11);
  while ( v1 >= 0 )
  {
    v2 = v1 + 1;
    v3 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 11, v1 + 1, v1);
    if ( v3 == v1 )
      return v2;
  }
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(2 * v1 + 16));
}
