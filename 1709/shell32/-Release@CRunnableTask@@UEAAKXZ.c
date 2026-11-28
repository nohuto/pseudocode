/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x1800CAFF0
 * Callers:
 *     CVerbStateTask_CreateInstance @ 0x180013CE0 (CVerbStateTask_CreateInstance.c)
 *     ?Release@CVerbStateTask@@UEAAKXZ @ 0x180014170 (-Release@CVerbStateTask@@UEAAKXZ.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x18007B6C0 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     CTaskEnumHKCR_Create @ 0x1800873FC (CTaskEnumHKCR_Create.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x1800C7B54 (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x1800CBABC (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x180114130 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x180114140 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x180114150 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x180114160 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x1803DCAE0 (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803DFC04 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1803DFE70 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x1803FDD6C (CFolderExtractImage_Create.c)
 * Callees:
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x18007BB10 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     ??_ECGCTask@@MEAAPEAXI@Z @ 0x1800AE690 (--_ECGCTask@@MEAAPEAXI@Z.c)
 *     ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x1800CADA0 (--_GCTaskEnumHKCR@@EEAAPEAXI@Z.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x1800CB110 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRunnableTask::Release(CRunnableTask *this)
{
  unsigned __int32 v1; // ebx
  CTaskEnumHKCR *(__fastcall *v3)(CTaskEnumHKCR *, char); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v1 && this )
  {
    v3 = *(CTaskEnumHKCR *(__fastcall **)(CTaskEnumHKCR *, char))(*(_QWORD *)this + 128LL);
    if ( (char *)v3 == (char *)CSaveDiskCacheTask::`vector deleting destructor' )
    {
      CSaveDiskCacheTask::`vector deleting destructor'(this, 1u);
    }
    else if ( v3 == CGCTask::`vector deleting destructor' )
    {
      CGCTask::`vector deleting destructor'(this, 1);
    }
    else if ( v3 == CGetIconTask::`scalar deleting destructor' )
    {
      CGetIconTask::`scalar deleting destructor'(this, 1);
    }
    else if ( v3 == CTaskEnumHKCR::`scalar deleting destructor' )
    {
      CTaskEnumHKCR::`scalar deleting destructor'(this, 1);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
