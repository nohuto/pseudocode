/*
 * XREFs of ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800EB8B0
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800BF8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800E99E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800EB75C (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800EBA10 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800EBE80 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ED5D0 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x1800C8044 (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetListViewImageList@CListViewHost@@AEAAXPEAU_IMAGELIST@@@Z @ 0x1800EA978 (-_SetListViewImageList@CListViewHost@@AEAAXPEAU_IMAGELIST@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CListViewHost::_ResizeListViewImageList(CListViewHost *this)
{
  int v2; // eax
  HWND v3; // rcx
  __int64 v4; // rdi
  struct _IMAGELIST *v5; // rdx
  BOOL SecuritySet; // [rsp+20h] [rbp-28h] BYREF
  struct _IMAGELIST *v7; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 43) )
  {
    v2 = *((_DWORD *)this + 74);
    v3 = (HWND)*((_QWORD *)this + 33);
    SecuritySet = v2;
    SHLogicalToPhysicalDPIForImages(v3, &SecuritySet);
    (*(void (__fastcall **)(_QWORD, BOOL))(**((_QWORD **)this + 43) + 80LL))(*((_QWORD *)this + 43), SecuritySet);
    v4 = *((_QWORD *)this + 43);
    v7 = 0LL;
    if ( (*(int (__fastcall **)(__int64, GUID *, struct _IMAGELIST **))(*(_QWORD *)v4 + 112LL))(
           v4,
           &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
           &v7) < 0 )
      v5 = 0LL;
    else
      v5 = v7;
    CListViewHost::_SetListViewImageList(this, v5);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  }
}
