/*
 * XREFs of ??1?$CCoSimpleArray@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x180274350
 * Callers:
 *     _CImmersiveApp::CImmersiveWindowCollection::_CImmersiveWindowCollection_::_1_::dtor$2 @ 0x1801F21DF (_CImmersiveApp--CImmersiveWindowCollection--_CImmersiveWindowCollection_--_1_--dtor$2.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::_CImmersiveWindowCollection_::_1_::dtor$4 @ 0x1801F2205 (_CImmersiveApp--CImmersiveWindowCollection--_CImmersiveWindowCollection_--_1_--dtor$4.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::CImmersiveWindowCollection_::_1_::dtor$2 @ 0x1801F2256 (_CImmersiveApp--CImmersiveWindowCollection--CImmersiveWindowCollection_--_1_--dtor$2.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::CImmersiveWindowCollection_::_1_::dtor$4 @ 0x1801F227C (_CImmersiveApp--CImmersiveWindowCollection--CImmersiveWindowCollection_--_1_--dtor$4.c)
 *     _CActivationBasedCollection_Microsoft::WRL::ComPtr_ITaskWindow___::_CActivationBasedCollection_Microsoft::WRL::ComPtr_ITaskWindow____::_1_::dtor$0 @ 0x180298D7B (_CActivationBasedCollection_Microsoft--WRL--ComPtr_ITaskWindow___--_CActivationBasedCollection_M.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180273654 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoSimpleArray<Microsoft::WRL::ComPtr<ITaskWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskWindow>>>::~CCoSimpleArray<Microsoft::WRL::ComPtr<ITaskWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskWindow>>>(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>((__int64 *)(*(_QWORD *)a1 + 8 * i));
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
