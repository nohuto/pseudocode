/*
 * XREFs of ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1801D3BAC
 * Callers:
 *     ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180154A0C (-LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile@Storage@Windows@@PEAPEAUIStream@@@Z @ 0x1801D8B38 (-_GetStreamForStorageFile@CAccountImageSingleton@DataModel@SystemSettings@@AEAAJPEAUIStorageFile.c)
 *     BindCtx_RegisterObjectParam @ 0x180223894 (BindCtx_RegisterObjectParam.c)
 *     BindCtx_SetMode @ 0x1802238FC (BindCtx_SetMode.c)
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z @ 0x180224A58 (-GetSortedAccountHistory@@YAJPEAV-$CCoSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPP.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180228194 (--1CExecuteItem@@QEAA@XZ.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x18022A874 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18022A980 (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18022BE68 (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IQueryContinue>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
