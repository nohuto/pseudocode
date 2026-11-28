/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x1800676D0
 * Callers:
 *     ?_GetProviderList@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800686B0 (-_GetProviderList@CConnectionAddVPNSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@.c)
 *     ?DoGenericAsyncWork@CVPNProperties@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A9E10 (-DoGenericAsyncWork@CVPNProperties@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?Invoke@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800AA9E0 (-Invoke@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_InitializeValues@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAXXZ @ 0x1800AB730 (-_InitializeValues@CConnectionEditVPNSetting@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800ABCE8 (-_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1800AD204 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_ParseProxyAddress@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B8238 (-_ParseProxyAddress@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x18011BFB8 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x1801439A0 (-HandleNotification@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z.c)
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z @ 0x180187704 (-get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z.c)
 *     ?_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18019FF54 (-_Initialize@CStartupSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ @ 0x1801AE6BC (-GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1801B09C0 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B11A0 (-SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B1520 (-_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1801B1B24 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV-$CCoSimpleAr.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B1F98 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B23A4 (-_PopulateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1801BACCC (-_GetRingFromReg@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ??4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x1802345C4 (--4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 == -1LL )
  {
    if ( *(_QWORD *)a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(*(_QWORD *)a2 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1,
           *(size_t **)a2,
           v2);
}
