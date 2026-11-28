/*
 * XREFs of ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180236804
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180236E88 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x180034010 (SHGetImageList.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x180097410 (SHMapPIDLToSystemImageListIndex.c)
 *     SHBindToFolderIDListParentEx @ 0x1800A5EF0 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801AC7B0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 */

void __fastcall CFolderCustomize::_CreateFolderIcon(LPCITEMIDLIST *this, HWND a2)
{
  int piIndexSel; // [rsp+30h] [rbp-30h] BYREF
  HICON v4; // [rsp+38h] [rbp-28h] BYREF
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  IShellFolder *pshf; // [rsp+48h] [rbp-18h] BYREF

  pshf = 0LL;
  if ( SHBindToFolderIDListParentEx(
         0LL,
         this[3],
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&pshf,
         &pidl) >= 0
    && SHMapPIDLToSystemImageListIndex(pshf, pidl, &piIndexSel) >= 0 )
  {
    pidl = 0LL;
    if ( SHGetImageList(0, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, (void **)&pidl) >= 0
      && (*(int (__fastcall **)(LPCITEMIDLIST, _QWORD, _QWORD, HICON *))(*(_QWORD *)&pidl->mkid.cb + 80LL))(
           pidl,
           (unsigned int)piIndexSel,
           0LL,
           &v4) >= 0 )
    {
      ReplaceDlgIcon(a2, 14184, (WPARAM)v4);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pidl);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pshf);
}
