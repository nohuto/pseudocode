/*
 * XREFs of ??$_MergeThem@UDisplayNameCompare@?BH@??_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z@@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?BH@??_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z@_K2@Z @ 0x1801B9428
 * Callers:
 *     ??$_MergeSort@UDisplayNameCompare@?BH@??_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z@@?$CTSimpleArray@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIFlightingRing@@@WRL@Microsoft@@@@@@QEAAXAEBUDisplayNameCompare@?BH@??_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@SystemSettings@@AEAAJAEAV?$CCoSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@@Z@_K2@Z @ 0x1801B934C (--$_MergeSort@UDisplayNameCompare@-BH@--_RetrieveRingsForUser@CFlightsMusRingSlider@DataModel@Sy.c)
 * Callees:
 *     memmove_0 @ 0x18000E41C (memmove_0.c)
 *     memcpy_0 @ 0x18000E494 (memcpy_0.c)
 *     _SystemSettings::DataModel::CFlightsMusRingSlider::_RetrieveRingsForUser_::_23_::DisplayNameCompare::Compare @ 0x1801B9848 (_SystemSettings--DataModel--CFlightsMusRingSlider--_RetrieveRingsForUser_--_23_--DisplayNameComp.c)
 */

__int64 __fastcall ____MergeThem_UDisplayNameCompare__BH____RetrieveRingsForUser_CFlightsMusRingSlider_DataModel_SystemSettings__AEAAJAEAV__CCoSimpleArray_V__NativeString_V__CoTaskMemPolicy_G_Internal_Windows___Internal_Windows___0PPPPPPPO_V__CSimpleArrayStandardCompareHelper_V__NativeString_V__CoTaskMemPolicy_G_Internal_Windows___Internal_Windows_______Z____CTSimpleArray_V__ComPtr_UIFlightingRing___WRL_Microsoft___0PPPPPPPO_V__CTPolicyCoTaskMem_V__ComPtr_UIFlightingRing___WRL_Microsoft____V__CSimpleArrayStandardCompareHelper_V__ComPtr_UIFlightingRing___WRL_Microsoft____V__CSimpleArrayStandardMergeHelper_V__ComPtr_UIFlightingRing___WRL_Microsoft______QEAAXAEBUDisplayNameCompare__BH____RetrieveRingsForUser_CFlightsMusRingSlider_DataModel_SystemSettings__AEAAJAEAV__CCoSimpleArray_V__NativeString_V__CoTaskMemPolicy_G_Internal_Windows___Internal_Windows___0PPPPPPPO_V__CSimpleArrayStandardCompareHelper_V__NativeString_V__CoTaskMemPolicy_G_Internal_Windows___Internal_Windows_______Z__K2_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rsi
  size_t v6; // rbx
  char *v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // r12
  __int64 v11; // rbp
  char v12; // si
  __int64 v13; // r14
  char *v14; // rbx
  __int64 result; // rax
  unsigned __int64 v16; // [rsp+58h] [rbp+10h]

  v4 = a4 >> 1;
  v6 = 8 * (a4 >> 1);
  v8 = (char *)(*(_QWORD *)a1 + 8 * a3);
  v16 = a4 >> 1;
  memcpy_0(*(void **)(a1 + 16), v8, v6);
  v10 = v4;
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = &v8[v6];
  do
  {
    if ( (int)SystemSettings::DataModel::CFlightsMusRingSlider::_RetrieveRingsForUser_::_23_::DisplayNameCompare::Compare(
                v9,
                *(_QWORD *)(a1 + 16) + 8 * v11,
                v14) <= 0 )
    {
      memmove_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v11), 8uLL);
      result = 1LL;
      ++v13;
      ++v11;
      v8 += 8;
      if ( v11 == v16 )
        v12 = 1;
    }
    else
    {
      memmove_0(v8, v14, 8uLL);
      result = 1LL;
      v8 += 8;
      ++v13;
      ++v10;
      v14 += 8;
      if ( v10 == a4 )
      {
        result = (__int64)memcpy_0(v8, (const void *)(*(_QWORD *)(a1 + 16) + 8 * v11), 8 * (a4 - v13));
        v12 = 1;
      }
    }
  }
  while ( !v12 );
  return result;
}
