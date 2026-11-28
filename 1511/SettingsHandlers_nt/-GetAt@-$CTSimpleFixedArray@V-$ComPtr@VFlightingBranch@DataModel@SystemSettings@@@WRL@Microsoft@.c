/*
 * XREFs of ?GetAt@?$CTSimpleFixedArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@QEBAJ_KAEAV?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@Z @ 0x1801B5B44
 * Callers:
 *     ?_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B1520 (-_CreateBranchList@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_FindBranchObjectFromName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEBGPEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@PEAPEAVFlightingBranch@23@_N@Z @ 0x1801B18A8 (-_FindBranchObjectFromName@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEBGPEAV-$CCoSim.c)
 *     ?GetRingInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAV?$CCoSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@@Z @ 0x1801B627C (-GetRingInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAXPEAV-$CCoSimpleArray@V-$.c)
 *     ?SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BA420 (-SetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Win.c)
 *     ?_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ @ 0x1801BA7FC (-_GetCurrentSelection@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z @ 0x1801BB020 (-_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV-$CCoSimpleArray.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801BCDF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CTSimpleFixedArray<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<SystemSettings::DataModel::FlightingBranch>>>::GetAt(
        _QWORD *a1,
        unsigned __int64 a2,
        __int64 *a3)
{
  __int64 result; // rax
  __int64 v5; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  result = 2147650721LL;
  if ( a2 < a1[1] )
  {
    v5 = *(_QWORD *)(*a1 + 8 * a2);
    if ( *a3 != v5 )
    {
      v6 = *(_QWORD *)(*a1 + 8 * a2);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v6);
      v6 = *a3;
      *a3 = v5;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
    return 0LL;
  }
  return result;
}
