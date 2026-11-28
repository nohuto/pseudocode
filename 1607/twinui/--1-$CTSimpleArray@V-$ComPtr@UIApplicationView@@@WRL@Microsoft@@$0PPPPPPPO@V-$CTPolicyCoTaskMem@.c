/*
 * XREFs of ??1?$CTSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180274D2C
 * Callers:
 *     _CCoSimpleArray_Microsoft::WRL::ComPtr_IApplicationView__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IApplicationView_____::_CCoSimpleArray_Microsoft::WRL::ComPtr_IApplicationView__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IApplicationView______::_1_::dtor$0 @ 0x1801F4320 (_CCoSimpleArray_Microsoft--WRL--ComPtr_IApplicationView__4294967294_CSimpleArrayStandardCompareH.c)
 *     _CApplicationViewManager::_CApplicationViewManager_::_1_::dtor$17 @ 0x1802BBF19 (_CApplicationViewManager--_CApplicationViewManager_--_1_--dtor$17.c)
 *     _ApplicationViewManagerVisibilityDebouncer::_ApplicationViewManagerVisibilityDebouncer_::_1_::dtor$7 @ 0x1802BD7D3 (_ApplicationViewManagerVisibilityDebouncer--_ApplicationViewManagerVisibilityDeboun_ea_1802BD7D3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IApplicationView>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)(*(_QWORD *)a1 + 8 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
