/*
 * XREFs of _SystemSettings::DataModel::CFlightsMusRingSlider::_RetrieveRingsForUser_::_23_::DisplayNameCompare::Compare @ 0x1801B9848
 * Callers:
 *     ??$_MergeSort@UDisplayNameCompare@?BH@??_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z@@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?BH@??_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z@_K2@Z @ 0x1801B934C (--$_MergeSort@UDisplayNameCompare@-BH@--_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@Sy.c)
 *     ??$_MergeThem@UDisplayNameCompare@?BH@??_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z@@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?BH@??_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z@_K2@Z @ 0x1801B9428 (--$_MergeThem@UDisplayNameCompare@-BH@--_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@Sy.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::_RetrieveRingsForUser_::_23_::DisplayNameCompare::Compare(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  v5 = a1;
  (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*a2 + 48LL))(*a2, &v5);
  (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a3 + 48LL))(*a3, &v6);
  if ( v6 <= (unsigned int)v5 )
    return (unsigned int)-(v6 < (unsigned int)v5);
  else
    return 1LL;
}
