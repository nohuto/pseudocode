/*
 * XREFs of ??1?$CTSimpleArray@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UITaskWindow@@@WRL@Microsoft@@@@@@QEAA@XZ @ 0x1802743C4
 * Callers:
 *     _CImmersiveApp::CImmersiveWindowCollection::_CImmersiveWindowCollection_::_1_::dtor$5 @ 0x1801F2218 (_CImmersiveApp--CImmersiveWindowCollection--_CImmersiveWindowCollection_--_1_--dtor$5.c)
 *     _CImmersiveApp::CImmersiveWindowCollection::_CImmersiveWindowCollection_::_1_::dtor$6 @ 0x1801F2224 (_CImmersiveApp--CImmersiveWindowCollection--_CImmersiveWindowCollection_--_1_--dtor$6.c)
 *     _CCoSimpleArray_Microsoft::WRL::ComPtr_ITaskWindow__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_ITaskWindow_____::_CCoSimpleArray_Microsoft::WRL::ComPtr_ITaskWindow__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_ITaskWindow______::_1_::dtor$0 @ 0x1802743B0 (_CCoSimpleArray_Microsoft--WRL--ComPtr_ITaskWindow__4294967294_CSimpleArrayStandardCompareHelper.c)
 *     _CActivationBasedCollection_Microsoft::WRL::ComPtr_ITaskWindow___::_CActivationBasedCollection_Microsoft::WRL::ComPtr_ITaskWindow____::_1_::dtor$1 @ 0x180298D8B (_CActivationBasedCollection_Microsoft--WRL--ComPtr_ITaskWindow___--_CActivationBase_ea_180298D8B.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180273654 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 */

void __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<ITaskWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITaskWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITaskWindow>>>::~CTSimpleArray<Microsoft::WRL::ComPtr<ITaskWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<ITaskWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ITaskWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<ITaskWindow>>>(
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
