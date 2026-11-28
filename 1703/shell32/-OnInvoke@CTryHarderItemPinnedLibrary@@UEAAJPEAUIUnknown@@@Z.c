/*
 * XREFs of ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x180213040
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x180023500 (ShellExecuteExW.c)
 *     SHGetIDListFromObject @ 0x1800456B0 (SHGetIDListFromObject.c)
 *     ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1CE0 (-IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180213C08 (-_BuildAutoList@CTryHarderItemPinnedLibrary@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z @ 0x1804744F8 (-GetBrowserFlags@CTryHarderItem@@IEAAKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CTryHarderItemPinnedLibrary::OnInvoke(IUnknown **this, struct IUnknown *a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  CTryHarderItem *v6; // rcx
  void *v7; // rdi
  __int64 v8; // rbx
  unsigned int BrowserFlags; // eax
  LPVOID pv; // [rsp+20h] [rbp-69h] BYREF
  __int64 *v12; // [rsp+28h] [rbp-61h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-39h] BYREF

  v4 = IUnknown_QueryShellBrowser(this[2], &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(
           ppvOut,
           &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &punk);
    if ( v4 >= 0 )
    {
      v4 = SHGetIDListFromObject(punk, &ppidl);
      if ( v4 >= 0 )
      {
        v4 = CTryHarderItemPinnedLibrary::_BuildAutoList(
               (CTryHarderItemPinnedLibrary *)this,
               (struct _ITEMIDLIST_ABSOLUTE *)ppidl,
               (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( v4 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 **))ppvOut)(
                 ppvOut,
                 &GUID_000214e2_0000_0000_c000_000000000046,
                 &v12);
          v7 = pv;
          v4 = v5;
          if ( v5 >= 0 )
          {
            v8 = *v12;
            BrowserFlags = CTryHarderItem::GetBrowserFlags(v6, a2);
            v4 = (*(__int64 (__fastcall **)(__int64 *, void *, _QWORD))(v8 + 88))(v12, v7, BrowserFlags);
            if ( v4 < 0 )
            {
              memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.cbSize = 112;
              pExecInfo.nShow = 1;
              pExecInfo.fMask = 12;
              pExecInfo.lpIDList = v7;
              v4 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
            }
            (*(void (__fastcall **)(__int64 *))(*v12 + 16))(v12);
          }
          CoTaskMemFree(v7);
        }
        CoTaskMemFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_DWORD *)this + 6) = 7;
  return (unsigned int)v4;
}
