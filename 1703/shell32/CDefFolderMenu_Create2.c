/*
 * XREFs of CDefFolderMenu_Create2 @ 0x1801FEC20
 * Callers:
 *     ?CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180016050 (-CreateViewObject@CBitBucket@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1801844A0 (-GetUIObjectOf@CNetFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     SHELL32_CDefFolderMenu_Create2 @ 0x1802605C0 (SHELL32_CDefFolderMenu_Create2.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     CDefFolderMenu_Create2Ex @ 0x1801FED00 (CDefFolderMenu_Create2Ex.c)
 */

HRESULT __stdcall CDefFolderMenu_Create2(
        LPCITEMIDLIST pidlFolder,
        HWND hwnd,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IShellFolder *psf,
        LPFNDFMCALLBACK pfn,
        UINT nKeys,
        const HKEY *ahkeys,
        IContextMenu **ppcm)
{
  int v9; // r14d
  int v10; // edi
  int v12; // ebp
  _DWORD *v13; // rax
  __int64 v14; // rbx
  HRESULT v15; // edi

  v9 = (int)pidlFolder;
  v10 = (int)apidl;
  v12 = (int)hwnd;
  v13 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v14 = (__int64)v13;
  if ( v13 )
  {
    v13[2] = 1;
    *(_QWORD *)v13 = &CContextMenuCBImpl::`vftable';
    *((_QWORD *)v13 + 2) = pfn;
  }
  else
  {
    v14 = 0LL;
  }
  if ( v14 )
  {
    v15 = CDefFolderMenu_Create2Ex(v9, v12, cidl, v10, (__int64)psf, v14, nKeys, (__int64)ahkeys, (void **)ppcm);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    *ppcm = 0LL;
    return -2147024882;
  }
  return v15;
}
