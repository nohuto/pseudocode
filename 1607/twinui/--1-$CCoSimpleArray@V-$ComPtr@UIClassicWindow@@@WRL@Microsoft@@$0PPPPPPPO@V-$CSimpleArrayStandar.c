/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180296DB8
 * Callers:
 *     _CActivationBasedCollection_Microsoft::WRL::ComPtr_IClassicWindow___::_CActivationBasedCollection_Microsoft::WRL::ComPtr_IClassicWindow____::_1_::dtor$0 @ 0x180296D93 (_CActivationBasedCollection_Microsoft--WRL--ComPtr_IClassicWindow___--_CActivationBasedCollectio.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<IClassicWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<IClassicWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IClassicWindow>>>(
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
