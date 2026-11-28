/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801DAAC4
 * Callers:
 *     ?GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ @ 0x1801DAC4C (-GetAndProcessFlightingAccount@CFlightingAccountList@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DD220 (-GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 *     ?SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801DD6D0 (-SetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x1801DE038 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV-$CCoSimpleAr.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801DE49C (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801E5820 (-SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E5BD4 (-_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1801E63C0 (-_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV-$CCoSimpleArray.c)
 * Callees:
 *     <none>
 */

int __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const WCHAR **a1,
        const WCHAR **a2)
{
  const WCHAR *v2; // r8
  const WCHAR *v4; // rdx

  v2 = a2[1];
  if ( v2 == (const WCHAR *)-1LL )
  {
    if ( *a2 )
    {
      do
        v2 = (const WCHAR *)((char *)v2 + 1);
      while ( (*a2)[(_QWORD)v2] );
    }
    else
    {
      LODWORD(v2) = 0;
    }
  }
  v4 = &PreviousValue;
  if ( *a2 )
    v4 = *a2;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           a1,
           v4,
           (int)v2);
}
