/*
 * XREFs of ?_ResizeListViewImageList@CListViewHost@@AEAAXXZ @ 0x1800BD48C
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800BB4F0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1800BBCDC (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z @ 0x1800BD388 (-_SwitchToViewModeAndIconSizeWorker@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0I@Z.c)
 *     ?OnImageListChanged@CListViewHost@@UEAAJXZ @ 0x1800BD470 (-OnImageListChanged@CListViewHost@@UEAAJXZ.c)
 *     ?_ReloadImageServices@CListViewHost@@AEAAXXZ @ 0x1800BD5A8 (-_ReloadImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800BEF20 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z @ 0x180075D4C (-SHLogicalToPhysicalDPIForImages@@YAXPEAUHWND__@@PEAH@Z.c)
 *     ?_SetListViewImageList@CListViewHost@@AEAAXPEAU_IMAGELIST@@@Z @ 0x1800BC3E8 (-_SetListViewImageList@CListViewHost@@AEAAXPEAU_IMAGELIST@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_ResizeListViewImageList(CListViewHost *this)
{
  int v2; // eax
  HWND v3; // rcx
  __int64 v4; // rcx
  struct _IMAGELIST *v5; // rdx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  struct _IMAGELIST *v7; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_QWORD *)this + 43) )
  {
    v2 = *((_DWORD *)this + 74);
    v3 = (HWND)*((_QWORD *)this + 33);
    v6 = v2;
    SHLogicalToPhysicalDPIForImages(v3, &v6);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 43) + 80LL))(*((_QWORD *)this + 43), (unsigned int)v6);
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
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v7);
  }
}
