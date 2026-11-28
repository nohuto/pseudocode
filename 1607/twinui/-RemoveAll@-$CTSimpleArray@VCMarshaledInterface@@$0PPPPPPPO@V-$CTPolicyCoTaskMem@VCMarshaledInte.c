/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCMarshaledInterface@@@@V?$CSimpleArrayStandardCompareHelper@VCMarshaledInterface@@@@V?$CSimpleArrayStandardMergeHelper@VCMarshaledInterface@@@@@@QEAAXXZ @ 0x18048FFFC
 * Callers:
 *     ??1?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x18048C6D0 (--1-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@W.c)
 *     ??1?$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCMarshaledInterface@@@@V?$CSimpleArrayStandardCompareHelper@VCMarshaledInterface@@@@V?$CSimpleArrayStandardMergeHelper@VCMarshaledInterface@@@@@@QEAA@XZ @ 0x18048C88C (--1-$CTSimpleArray@VCMarshaledInterface@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@VCMarshaledInterface@@@.c)
 *     ??1CPickerResultWithMarshaledCallbacks@@QEAA@XZ @ 0x18048CAA0 (--1CPickerResultWithMarshaledCallbacks@@QEAA@XZ.c)
 *     ??1CUpdateFilesAsyncVectorViewResult@@QEAA@XZ @ 0x18048CB2C (--1CUpdateFilesAsyncVectorViewResult@@QEAA@XZ.c)
 *     ?Close@CUpdateFilesAsyncVectorViewResult@@QEAAXXZ @ 0x18048DE2C (-Close@CUpdateFilesAsyncVectorViewResult@@QEAAXXZ.c)
 * Callees:
 *     ??_GCMarshaledInterface@@QEAAPEAXI@Z @ 0x18040A398 (--_GCMarshaledInterface@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<CMarshaledInterface,4294967294,CTPolicyCoTaskMem<CMarshaledInterface>,CSimpleArrayStandardCompareHelper<CMarshaledInterface>,CSimpleArrayStandardMergeHelper<CMarshaledInterface>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 i; // rdi

  if ( *(_QWORD *)a1 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
      CMarshaledInterface::`scalar deleting destructor'((SizeConversionViewInfo **)(*(_QWORD *)a1 + 8 * i), 0);
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
