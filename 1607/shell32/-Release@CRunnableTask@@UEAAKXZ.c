/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x1800C6AC0
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x18002B2F0 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     CTaskEnumHKCR_Create @ 0x18004488C (CTaskEnumHKCR_Create.c)
 *     CVerbStateTask_CreateInstance @ 0x180088A70 (CVerbStateTask_CreateInstance.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18009866C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?Release@CVerbStateTask@@UEAAKXZ @ 0x1800C61A0 (-Release@CVerbStateTask@@UEAAKXZ.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800C9854 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180101620 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18011B9F0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x1801B4830 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x1801B4840 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x1801B4850 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x1801B4860 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x180469488 (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18046C5E4 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x18046C870 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x180488548 (CFolderExtractImage_Create.c)
 * Callees:
 *     ??_ECGCTask@@MEAAPEAXI@Z @ 0x180097E60 (--_ECGCTask@@MEAAPEAXI@Z.c)
 *     ??_GCVerbStateTask@@EEAAPEAXI@Z @ 0x1800C6160 (--_GCVerbStateTask@@EEAAPEAXI@Z.c)
 *     ??_GCShellFolderSetEnumTask@@EEAAPEAXI@Z @ 0x1800C64E0 (--_GCShellFolderSetEnumTask@@EEAAPEAXI@Z.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x1800C6C00 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x18011CFB0 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx
  CShellFolderSetEnumTask *(__fastcall *v3)(CShellFolderSetEnumTask *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    v3 = *(CShellFolderSetEnumTask *(__fastcall **)(CShellFolderSetEnumTask *, char))(*(_QWORD *)this + 128LL);
    if ( (char *)v3 == (char *)CSaveDiskCacheTask::`vector deleting destructor' )
    {
      CSaveDiskCacheTask::`vector deleting destructor'(this, 1u);
    }
    else if ( (char *)v3 == (char *)CFrameTask::`scalar deleting destructor' )
    {
      CFrameTask::`scalar deleting destructor'(this, 1u);
    }
    else if ( v3 == CGCTask::`vector deleting destructor' )
    {
      CGCTask::`vector deleting destructor'(this, 1);
    }
    else if ( v3 == CVerbStateTask::`scalar deleting destructor' )
    {
      CVerbStateTask::`scalar deleting destructor'(this, 1);
    }
    else if ( v3 == CShellFolderSetEnumTask::`scalar deleting destructor' )
    {
      CShellFolderSetEnumTask::`scalar deleting destructor'(this, 1);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
