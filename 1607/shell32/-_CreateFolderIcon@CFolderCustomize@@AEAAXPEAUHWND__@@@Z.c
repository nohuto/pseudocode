/*
 * XREFs of ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802E419C
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802E4ABC (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHMapPIDLToSystemImageListIndex @ 0x1800897C0 (SHMapPIDLToSystemImageListIndex.c)
 *     SHGetImageList @ 0x1800C4F60 (SHGetImageList.c)
 *     SHBindToParent @ 0x180101DD0 (SHBindToParent.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18026E52C (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 */

void __fastcall CFolderCustomize::_CreateFolderIcon(CFolderCustomize *this, HWND a2)
{
  const ITEMIDLIST *v2; // rcx
  int piIndexSel; // [rsp+30h] [rbp-30h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-28h] BYREF
  HICON v6; // [rsp+40h] [rbp-20h] BYREF
  void *ppv; // [rsp+48h] [rbp-18h] BYREF

  v2 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
  ppv = 0LL;
  if ( SHBindToParent(v2, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0
    && SHMapPIDLToSystemImageListIndex((IShellFolder *)ppv, ppidlLast, &piIndexSel) >= 0 )
  {
    ppidlLast = 0LL;
    if ( SHGetImageList(0, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, (void **)&ppidlLast) >= 0
      && (*(int (__fastcall **)(LPCITEMIDLIST, _QWORD, _QWORD, HICON *))(*(_QWORD *)&ppidlLast->mkid.cb + 80LL))(
           ppidlLast,
           (unsigned int)piIndexSel,
           0LL,
           &v6) >= 0 )
    {
      ReplaceDlgIcon(a2, 14184, (WPARAM)v6);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppidlLast);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
}
