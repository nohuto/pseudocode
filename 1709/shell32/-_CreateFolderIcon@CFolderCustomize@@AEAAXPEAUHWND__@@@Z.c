/*
 * XREFs of ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802381F4
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180238878 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHBindToFolderIDListParentEx @ 0x18002D520 (SHBindToFolderIDListParentEx.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x180091890 (SHMapPIDLToSystemImageListIndex.c)
 *     SHGetImageList @ 0x180095D90 (SHGetImageList.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x1801ACDB0 (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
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
