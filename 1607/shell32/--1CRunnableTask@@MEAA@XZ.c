/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x1800C69C0
 * Callers:
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x18002B770 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x180097DFC (--1CGCTask@@MEAA@XZ.c)
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x1800C60C4 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800C6438 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x1800C6C00 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x1800D735C (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??1CFrameTask@@MEAA@XZ @ 0x18011CF20 (--1CFrameTask@@MEAA@XZ.c)
 *     ??_GCNewMenuConsolidator@@EEAAPEAXI@Z @ 0x1801551A0 (--_GCNewMenuConsolidator@@EEAAPEAXI@Z.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x1802E9974 (--1CWaitTask@@EEAA@XZ.c)
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x18030D158 (--1CComCatCacheTask@@UEAA@XZ.c)
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x180333840 (--_GCExtractThumbnailTask@@EEAAPEAXI@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x1804670B0 (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x18046716C (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x18046721C (--1CFilterTask@@EEAA@XZ.c)
 *     ??_ECSortTask@@EEAAPEAXI@Z @ 0x180467430 (--_ECSortTask@@EEAAPEAXI@Z.c)
 *     ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x180485DA0 (--_ECFolderThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x1804C73F0 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x1804C7470 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x1804D2384 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x1804D23E4 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x1804EB140 (--_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x1804EC764 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804ECFFC (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x18052A484 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x18052AC5C (--1CIconTask@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CRunnableTask::~CRunnableTask(CRunnableTask *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CRunnableTask::`vftable'{for `IRunnableTask'};
  *((_QWORD *)this + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
  *((_QWORD *)this + 3) = &CSnapRTask::`vftable'{for `IObjectWithCancelEvent'};
  *((_QWORD *)this + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    SetEvent(v2);
    CloseHandle(*((HANDLE *)this + 7));
  }
}
