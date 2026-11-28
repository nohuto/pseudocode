/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x1800CAF74
 * Callers:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1800140A8 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800248B0 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x180063B40 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x18007BB10 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x1800AE628 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800CAD5C (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x1800CB110 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x18023CFC4 (--1CWaitTask@@EEAA@XZ.c)
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x18025E430 (--1CComCatCacheTask@@UEAA@XZ.c)
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x18028B560 (--_GCExtractThumbnailTask@@EEAAPEAXI@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x1803DA7C4 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x1803DA878 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x1803DA920 (--1CFilterTask@@EEAA@XZ.c)
 *     ??_ECSortTask@@EEAAPEAXI@Z @ 0x1803DAA70 (--_ECSortTask@@EEAAPEAXI@Z.c)
 *     ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x1803FB740 (--_ECFolderThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCNewMenuConsolidator@@EEAAPEAXI@Z @ 0x1804325F0 (--_GCNewMenuConsolidator@@EEAAPEAXI@Z.c)
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x180448C20 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x180448CA0 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804562E4 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180456340 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x18046E940 (--_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18046FF68 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18047094C (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1804AEF34 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x1804AF624 (--1CIconTask@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
