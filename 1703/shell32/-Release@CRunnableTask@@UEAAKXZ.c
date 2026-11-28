/*
 * XREFs of ?Release@CRunnableTask@@UEAAKXZ @ 0x18007D530
 * Callers:
 *     CVerbStateTask_CreateInstance @ 0x180001800 (CVerbStateTask_CreateInstance.c)
 *     ?Release@CVerbStateTask@@UEAAKXZ @ 0x180001C00 (-Release@CVerbStateTask@@UEAAKXZ.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z @ 0x180076AAC (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AEAAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180084D9C (-GarbageCollect@CUADBLog@@QEAAXPEAH@Z.c)
 *     SHMapIDListToSystemImageListIndexAsync2 @ 0x1800A5770 (SHMapIDListToSystemImageListIndexAsync2.c)
 *     CTaskEnumHKCR_Create @ 0x1800BB380 (CTaskEnumHKCR_Create.c)
 *     ?Release@CRunnableTask@@W7EAAKXZ @ 0x180113A70 (-Release@CRunnableTask@@W7EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBA@EAAKXZ @ 0x180113A80 (-Release@CRunnableTask@@WBA@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WBI@EAAKXZ @ 0x180113A90 (-Release@CRunnableTask@@WBI@EAAKXZ.c)
 *     ?Release@CRunnableTask@@WCA@EAAKXZ @ 0x180113AA0 (-Release@CRunnableTask@@WCA@EAAKXZ.c)
 *     ?Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPEAUIViewStateInfo@@PEAUIItemFilter@@PEAUIItemSetOperationCallback@@@Z @ 0x1803D9C20 (-Run@CEnumThread@@QEAAJPEAVCEnumLock@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAUHWND__@@PEAUIShellView@@IPE.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x1803DCCFC (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1803DCF70 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 *     CFolderExtractImage_Create @ 0x1803FB114 (CFolderExtractImage_Create.c)
 * Callees:
 *     ??_ECGCTask@@MEAAPEAXI@Z @ 0x180032260 (--_ECGCTask@@MEAAPEAXI@Z.c)
 *     ??_GCTaskEnumHKCR@@EEAAPEAXI@Z @ 0x18006C7A0 (--_GCTaskEnumHKCR@@EEAAPEAXI@Z.c)
 *     ??_ECSaveDiskCacheTask@@EEAAPEAXI@Z @ 0x18007D650 (--_ECSaveDiskCacheTask@@EEAAPEAXI@Z.c)
 *     ??_GCGetIconTask@@EEAAPEAXI@Z @ 0x1800A5BE0 (--_GCGetIconTask@@EEAAPEAXI@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
    else if ( v3 == CTaskEnumHKCR::`scalar deleting destructor' )
    {
      CTaskEnumHKCR::`scalar deleting destructor'(this, 1);
    }
    else if ( (char *)v3 == (char *)CGetIconTask::`scalar deleting destructor' )
    {
      CGetIconTask::`scalar deleting destructor'(this, 1u);
    }
    else
    {
      v3(this, 1);
    }
  }
  return v1;
}
