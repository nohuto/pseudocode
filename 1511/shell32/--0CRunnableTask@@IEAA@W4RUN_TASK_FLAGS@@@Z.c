/*
 * XREFs of ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568
 * Callers:
 *     ??0CComCatCacheTask@@QEAA@XZ @ 0x18003FA3C (--0CComCatCacheTask@@QEAA@XZ.c)
 *     ?_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z @ 0x180056488 (-_CreateBitmapOfDesktopWallpaperFromShellTask@CWallpaperRenderer@@AEAAJAEBUtagRECT@@@Z.c)
 *     ??0CShellFolderSetEnumTask@@QEAA@XZ @ 0x18006A808 (--0CShellFolderSetEnumTask@@QEAA@XZ.c)
 *     ??0CGCTask@@IEAA@XZ @ 0x18008B738 (--0CGCTask@@IEAA@XZ.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800A6E6C (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     CTaskEnumHKCR_Create @ 0x1800D66BC (CTaskEnumHKCR_Create.c)
 *     ??0CGetIconTask@@QEAA@XZ @ 0x180114D3C (--0CGetIconTask@@QEAA@XZ.c)
 *     ??0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z @ 0x18011C168 (--0CFrameTask@@QEAA@PEAUIStream@@PEAUIFrameWorkItem@@@Z.c)
 *     ??0CVerbStateTask@@QEAA@XZ @ 0x18026DE2C (--0CVerbStateTask@@QEAA@XZ.c)
 *     ?CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEAPEAUIRunnableTask@@@Z @ 0x1802DD1B8 (-CExtractThumbnailTask_CreateInstance@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@UtagSIZE@@PEAUHWND__@@I_KPEA.c)
 *     ??0CFillPropertiesTask@@QEAA@AEBU_GUID@@PEAVCCollectionLock@@@Z @ 0x180453750 (--0CFillPropertiesTask@@QEAA@AEBU_GUID@@PEAVCCollectionLock@@@Z.c)
 *     ??0CFolderThumbnail@@QEAA@XZ @ 0x1804652A0 (--0CFolderThumbnail@@QEAA@XZ.c)
 *     ??0CFilterTask@@QEAA@XZ @ 0x18048BD58 (--0CFilterTask@@QEAA@XZ.c)
 *     ??0CRunnableTaskWithActivatableKeyboard@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x18048BDD4 (--0CRunnableTaskWithActivatableKeyboard@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 *     ??0CSortTask@@QEAA@XZ @ 0x18048BE38 (--0CSortTask@@QEAA@XZ.c)
 *     ??0CNewMenuConsolidator@@QEAA@XZ @ 0x1804B0C98 (--0CNewMenuConsolidator@@QEAA@XZ.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ @ 0x1804C6508 (-_DeleteDiskCache@CWallpaperRenderer@@AEAAXXZ.c)
 *     ??0CRebuildSessionTask@@IEAA@XZ @ 0x1804CEC50 (--0CRebuildSessionTask@@IEAA@XZ.c)
 *     ??0CSnapRTask@@IEAA@XZ @ 0x1804CECA4 (--0CSnapRTask@@IEAA@XZ.c)
 *     ??0CResultsTaskBase@@IEAA@XZ @ 0x1804E73C0 (--0CResultsTaskBase@@IEAA@XZ.c)
 *     ??0CSearchHistoryStoreEntryTask@@QEAA@XZ @ 0x1804E9510 (--0CSearchHistoryStoreEntryTask@@QEAA@XZ.c)
 *     ??0CMockSuggestionsTask@@QEAA@XZ @ 0x1804E9EA0 (--0CMockSuggestionsTask@@QEAA@XZ.c)
 *     ??0CWaitTask@@QEAA@XZ @ 0x18050B12C (--0CWaitTask@@QEAA@XZ.c)
 *     ??0CMNEnumTask@@QEAA@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x18055BA44 (--0CMNEnumTask@@QEAA@PEAVCMNLock@@PEAUMNITEM@@@Z.c)
 *     ??0CIconTask@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@P6AXPEAXII@Z1I@Z @ 0x18055C29C (--0CIconTask@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@P6AXPEAXII@Z1I@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CRunnableTask::CRunnableTask(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)a1 = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(a1 + 8) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(a1 + 16) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(a1 + 24) = &CComCatCacheTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(a1 + 32) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  result = a1;
  *(_DWORD *)(a1 + 48) = a2;
  return result;
}
