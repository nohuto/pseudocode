/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180035C8C
 * Callers:
 *     ??_EApplicationViewFilteredCollection@@UEAAPEAXI@Z @ 0x180035750 (--_EApplicationViewFilteredCollection@@UEAAPEAXI@Z.c)
 *     _CApplicationViewManager::_CApplicationViewManager_::_1_::dtor$4 @ 0x1802BBE22 (_CApplicationViewManager--_CApplicationViewManager_--_1_--dtor$4.c)
 *     _ApplicationViewManagerVisibilityDebouncer::_ApplicationViewManagerVisibilityDebouncer_::_1_::dtor$6 @ 0x1802BD7C0 (_ApplicationViewManagerVisibilityDebouncer--_ApplicationViewManagerVisibilityDeboun_ea_1802BD7C0.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IApplicationView>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IApplicationView>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(*(_QWORD *)a1 + 8 * i);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
