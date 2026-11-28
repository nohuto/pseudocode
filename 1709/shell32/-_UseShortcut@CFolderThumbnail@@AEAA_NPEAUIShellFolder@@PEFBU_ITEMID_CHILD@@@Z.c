/*
 * XREFs of ?_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FDBA4
 * Callers:
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FDAAC (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CFolderThumbnail::_UseShortcut(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  HRESULT (__stdcall *GetUIObjectOf)(IShellFolder *, HWND, UINT, LPCITEMIDLIST *, const IID *const, UINT *, void **); // rax
  bool v5; // bl
  struct IBindCtx *v6; // r8
  unsigned int v8; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v10; // [rsp+50h] [rbp-20h] BYREF
  __int64 v11; // [rsp+58h] [rbp-18h] BYREF

  lpVtbl = a2->lpVtbl;
  v11 = 0LL;
  GetUIObjectOf = lpVtbl->GetUIObjectOf;
  v10 = a3;
  v5 = 0;
  if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))GetUIObjectOf)(
         a2,
         0LL,
         1LL,
         &v10,
         &GUID_000214f9_0000_0000_c000_000000000046,
         0LL,
         &v11) >= 0
    && !(*(unsigned int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 32LL))(v11, &pv) )
  {
    v8 = 0;
    _GetAttributesFromFolderAndIDList(0LL, (const ITEMIDLIST *)pv, v6, 805371904, &v8);
    v5 = v8 == 0;
    CoTaskMemFree(pv);
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return v5;
}
