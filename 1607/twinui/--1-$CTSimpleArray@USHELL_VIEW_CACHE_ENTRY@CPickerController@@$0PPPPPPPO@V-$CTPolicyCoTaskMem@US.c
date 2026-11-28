/*
 * XREFs of ??1?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAA@XZ @ 0x180483794
 * Callers:
 *     _CCoSimpleArray_CPickerController::SHELL_VIEW_CACHE_ENTRY_4294967294_CSimpleArrayStandardCompareHelper_CPickerController::SHELL_VIEW_CACHE_ENTRY___::_CCoSimpleArray_CPickerController::SHELL_VIEW_CACHE_ENTRY_4294967294_CSimpleArrayStandardCompareHelper_CPickerController::SHELL_VIEW_CACHE_ENTRY____::_1_::dtor$0 @ 0x1804836E6 (_CCoSimpleArray_CPickerController--SHELL_VIEW_CACHE_ENTRY_4294967294_CSimpleArrayStandardCompare.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$39 @ 0x180483F1D (_CPickerController--_CPickerController_--_1_--dtor$39.c)
 * Callees:
 *     ??1SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@XZ @ 0x1804842C4 (--1SHELL_VIEW_CACHE_ENTRY@CPickerController@@QEAA@XZ.c)
 */

void __fastcall CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::~CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>(
        __int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rsi

  if ( *(_QWORD *)a1 )
  {
    v2 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v3 = 0LL;
      do
      {
        CPickerController::SHELL_VIEW_CACHE_ENTRY::~SHELL_VIEW_CACHE_ENTRY((CPickerController::SHELL_VIEW_CACHE_ENTRY *)(v3 + *(_QWORD *)a1));
        ++v2;
        v3 += 24LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
