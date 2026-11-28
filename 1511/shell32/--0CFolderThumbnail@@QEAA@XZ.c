/*
 * XREFs of ??0CFolderThumbnail@@QEAA@XZ @ 0x1804652A0
 * Callers:
 *     CFolderExtractImage_Create @ 0x180467590 (CFolderExtractImage_Create.c)
 * Callees:
 *     ??0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z @ 0x1800A8568 (--0CRunnableTask@@IEAA@W4RUN_TASK_FLAGS@@@Z.c)
 */

CFolderThumbnail *__fastcall CFolderThumbnail::CFolderThumbnail(CFolderThumbnail *this)
{
  __int64 v1; // rcx
  CFolderThumbnail *result; // rax

  CRunnableTask::CRunnableTask((__int64)this, 3);
  *(_QWORD *)(v1 + 112) = 0LL;
  *(_QWORD *)v1 = &CFolderThumbnail::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 8) = &CFolderThumbnail::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v1 + 16) = &CFolderThumbnail::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &CFolderThumbnail::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &CFolderThumbnail::`vftable'{for `ITestRunnableTask'};
  *(_QWORD *)(v1 + 72) = &CFolderThumbnail::`vftable'{for `IExtractImage'};
  *(_QWORD *)(v1 + 80) = &CFolderThumbnail::`vftable'{for `IThumbnailSettings'};
  *(_QWORD *)(v1 + 88) = &CFolderThumbnail::`vftable'{for `IInitializeWithItem'};
  *(_QWORD *)(v1 + 96) = &CFolderThumbnail::`vftable'{for `IPersistPropertyBag'};
  *(_QWORD *)(v1 + 104) = &CFolderThumbnail::`vftable'{for `CObjectWithSite'};
  result = (CFolderThumbnail *)v1;
  *(_QWORD *)(v1 + 120) = 0LL;
  *(_BYTE *)(v1 + 128) = 2;
  *(_DWORD *)(v1 + 144) = 0;
  *(_QWORD *)(v1 + 152) = 0LL;
  return result;
}
