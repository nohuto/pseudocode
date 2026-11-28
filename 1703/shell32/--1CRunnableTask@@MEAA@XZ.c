/*
 * XREFs of ??1CRunnableTask@@MEAA@XZ @ 0x18007D4B4
 * Callers:
 *     ??1CVerbStateTask@@EEAA@XZ @ 0x180001C08 (--1CVerbStateTask@@EEAA@XZ.c)
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x180026600 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 *     ??1CGCTask@@MEAA@XZ @ 0x1800321F8 (--1CGCTask@@MEAA@XZ.c)
 *     ??1CTaskEnumHKCR@@EEAA@XZ @ 0x18006C7D0 (--1CTaskEnumHKCR@@EEAA@XZ.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x18007D650 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800A167C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x1800A5BE0 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z @ 0x1801F9A40 (--_ECPaintWallpaperBitmapTask@@UEAAPEAXI@Z.c)
 *     ??1CWaitTask@@EEAA@XZ @ 0x18023BA0C (--1CWaitTask@@EEAA@XZ.c)
 *     ??1CComCatCacheTask@@UEAA@XZ @ 0x180261200 (--1CComCatCacheTask@@UEAA@XZ.c)
 *     ??_GCExtractThumbnailTask@@EEAAPEAXI@Z @ 0x18028F050 (--_GCExtractThumbnailTask@@EEAAPEAXI@Z.c)
 *     ??1CEnumTask@@EEAA@XZ @ 0x1803D7A0C (--1CEnumTask@@EEAA@XZ.c)
 *     ??1CEnumThread@@EEAA@XZ @ 0x1803D7AC0 (--1CEnumThread@@EEAA@XZ.c)
 *     ??1CFilterTask@@EEAA@XZ @ 0x1803D7B68 (--1CFilterTask@@EEAA@XZ.c)
 *     ??_ECSortTask@@EEAAPEAXI@Z @ 0x1803D7CC0 (--_ECSortTask@@EEAAPEAXI@Z.c)
 *     ??_ECFolderThumbnail@@UEAAPEAXI@Z @ 0x1803F8A60 (--_ECFolderThumbnail@@UEAAPEAXI@Z.c)
 *     ??_GCNewMenuConsolidator@@EEAAPEAXI@Z @ 0x1804357E0 (--_GCNewMenuConsolidator@@EEAAPEAXI@Z.c)
 *     ??_GCDeleteDiskCacheTask@@EEAAPEAXI@Z @ 0x180446C10 (--_GCDeleteDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??1CRebuildSessionTask@@MEAA@XZ @ 0x180453934 (--1CRebuildSessionTask@@MEAA@XZ.c)
 *     ??1CSnapRTask@@MEAA@XZ @ 0x180453990 (--1CSnapRTask@@MEAA@XZ.c)
 *     ??_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z @ 0x18046C1D0 (--_GCSearchHistoryStoreEntryTask@@UEAAPEAXI@Z.c)
 *     ??1CMockSuggestionsTask@@UEAA@XZ @ 0x18046D7C8 (--1CMockSuggestionsTask@@UEAA@XZ.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x18046E19C (--1CResultsTaskBase@@MEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1804ACFA4 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CIconTask@@EEAA@XZ @ 0x1804AD6C4 (--1CIconTask@@EEAA@XZ.c)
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
