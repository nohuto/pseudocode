/*
 * XREFs of ??1?$CTSimpleArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180296E2C
 * Callers:
 *     _CActivationBasedCollection_Microsoft::WRL::ComPtr_IClassicWindow___::_CActivationBasedCollection_Microsoft::WRL::ComPtr_IClassicWindow____::_1_::dtor$1 @ 0x180296DA3 (_CActivationBasedCollection_Microsoft--WRL--ComPtr_IClassicWindow___--_CActivationB_ea_180296DA3.c)
 *     _CCoSimpleArray_Microsoft::WRL::ComPtr_IClassicWindow__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IClassicWindow_____::_CCoSimpleArray_Microsoft::WRL::ComPtr_IClassicWindow__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IClassicWindow______::_1_::dtor$0 @ 0x180296E18 (_CCoSimpleArray_Microsoft--WRL--ComPtr_IClassicWindow__4294967294_CSimpleArrayStandardCompareHel.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IClassicWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IClassicWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<IClassicWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IClassicWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease((__int64 **)(*(_QWORD *)a1 + 8 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
