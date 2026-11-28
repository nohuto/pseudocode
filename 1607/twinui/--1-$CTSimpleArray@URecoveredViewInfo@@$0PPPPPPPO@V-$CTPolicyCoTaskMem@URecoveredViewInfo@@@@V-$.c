/*
 * XREFs of ??1?$CTSimpleArray@URecoveredViewInfo@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@URecoveredViewInfo@@@@V?$CSimpleArrayStandardCompareHelper@URecoveredViewInfo@@@@V?$CSimpleArrayStandardMergeHelper@URecoveredViewInfo@@@@@@QEAA@XZ @ 0x180277618
 * Callers:
 *     _ViewEventDispatcher::_PerformCrashRecovery_::_1_::dtor$7 @ 0x1801F8EBF (_ViewEventDispatcher--_PerformCrashRecovery_--_1_--dtor$7.c)
 *     _CCoSimpleArray_RecoveredViewInfo_4294967294_CSimpleArrayStandardCompareHelper_RecoveredViewInfo___::_CCoSimpleArray_RecoveredViewInfo_4294967294_CSimpleArrayStandardCompareHelper_RecoveredViewInfo____::_1_::dtor$0 @ 0x180277606 (_CCoSimpleArray_RecoveredViewInfo_4294967294_CSimpleArrayStandardCompareHelper_RecoveredViewInfo.c)
 *     _ViewManagerBridge::_ViewManagerBridge_::_1_::dtor$9 @ 0x1805427E1 (_ViewManagerBridge--_ViewManagerBridge_--_1_--dtor$9.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CTSimpleArray<RecoveredViewInfo,4294967294,CTPolicyCoTaskMem<RecoveredViewInfo>,CSimpleArrayStandardCompareHelper<RecoveredViewInfo>,CSimpleArrayStandardMergeHelper<RecoveredViewInfo>>::~CTSimpleArray<RecoveredViewInfo,4294967294,CTPolicyCoTaskMem<RecoveredViewInfo>,CSimpleArrayStandardCompareHelper<RecoveredViewInfo>,CSimpleArrayStandardMergeHelper<RecoveredViewInfo>>(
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
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)(v3 + *(_QWORD *)a1));
        ++v2;
        v3 += 16LL;
      }
      while ( v2 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
