/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x1800A8510
 * Callers:
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x18003F8E4 (--1CComCatCacheTask@@UEAA@XZ.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x180057290 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x18006A760 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x18008B7E0 (--1CGCTask@@MEAA@XZ.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x1800A8780 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800F3008 (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x180114BD0 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??1CFrameTask@@MEAA@XZ @ 0x18011C2F4 (--1CFrameTask@@MEAA@XZ.c)
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x18026DEF8 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x1802DD0C0 (--_GCExtractThumbnailTask@@EEAAPEAXI@Z.c)
 *     ??1CCollectionTask@@MEAA@XZ @ 0x180453808 (--1CCollectionTask@@MEAA@XZ.c)
 *     ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x180465370 (--_ECFolderThumbnail@@UEAAPEAXI@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x18048BF28 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x18048BFE4 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x18048C094 (--1CFilterTask@@EEAA@XZ.c)
 *     ??_ECSortTask@@EEAAPEAXI@Z @ 0x18048C1F0 (--_ECSortTask@@EEAAPEAXI@Z.c)
 *     ??_GCNewMenuConsolidator@@EEAAPEAXI@Z @ 0x1804B0F00 (--_GCNewMenuConsolidator@@EEAAPEAXI@Z.c)
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804C37C0 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804CECF8 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x1804CED58 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x1804E9580 (--_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x1804E9F18 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804EA74C (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x18050B184 (--1CWaitTask@@EEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x18055BB48 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x18055C308 (--1CIconTask@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CComCatCacheTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
