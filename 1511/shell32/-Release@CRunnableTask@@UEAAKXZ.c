/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A8430
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18008E18C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800A6E6C (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     CTaskEnumHKCR_Create @ 0x1800D66BC (CTaskEnumHKCR_Create.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x180114F70 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x18011BBE0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x180176FD0 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x180176FE0 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x180176FF0 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x180177000 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     CVerbStateTask_CreateInstance @ 0x180277BD0 (CVerbStateTask_CreateInstance.c)
 *     CFolderExtractImage_Create @ 0x180467590 (CFolderExtractImage_Create.c)
 *     ?Release@CVerbStateTask@@UEAAKXZ @ 0x18048E060 (-Release@CVerbStateTask@@UEAAKXZ.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x18048E06C (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180491428 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1804916A0 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 * Callees:
 *     ??_ECGCTask@@MEAAPEAXI@Z @ 0x18008B700 (--_ECGCTask@@MEAAPEAXI@Z.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x1800A8780 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x1800F2C20 (--_GCTaskEnumHKCR@@EEAAPEAXI@Z.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x180114BD0 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??_GCFrameTask@@MEAAPEAXI@Z @ 0x18011C130 (--_GCFrameTask@@MEAAPEAXI@Z.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // esi
  CGCTask *(__fastcall *v3)(CGCTask *, char); // rdi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    v3 = *(CGCTask *(__fastcall **)(CGCTask *, char))(*(_QWORD *)this + 128LL);
    if ( (char *)v3 == (char *)CSaveDiskCacheTask::`vector deleting destructor' )
    {
      CSaveDiskCacheTask::`vector deleting destructor'(this, 1u);
    }
    else if ( v3 == CGCTask::`vector deleting destructor' )
    {
      CGCTask::`vector deleting destructor'(this, 1);
    }
    else if ( (char *)v3 == (char *)CTaskEnumHKCR::`scalar deleting destructor' )
    {
      CTaskEnumHKCR::`scalar deleting destructor'(this, 1u);
    }
    else if ( (char *)v3 == (char *)CGetIconTask::`scalar deleting destructor' )
    {
      CGetIconTask::`scalar deleting destructor'(this, 1u);
    }
    else if ( (char *)v3 == (char *)CFrameTask::`scalar deleting destructor' )
    {
      CFrameTask::`scalar deleting destructor'(this, 1u);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
