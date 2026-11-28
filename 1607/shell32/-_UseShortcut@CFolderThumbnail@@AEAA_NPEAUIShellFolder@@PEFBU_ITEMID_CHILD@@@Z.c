/*
 * XREFs of ?_UseShortcut@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18048838C
 * Callers:
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804882A0 (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CFolderThumbnail::_UseShortcut(
        CFolderThumbnail *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  struct IShellFolderVtbl *lpVtbl; // rax
  bool v4; // bl
  struct IBindCtx *v5; // r8
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v8; // [rsp+48h] [rbp-20h] BYREF
  __int64 v9; // [rsp+50h] [rbp-18h] BYREF

  v8 = a3;
  lpVtbl = a2->lpVtbl;
  v9 = 0LL;
  v4 = 0;
  if ( ((int (__fastcall *)(struct IShellFolder *, _QWORD, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))lpVtbl->GetUIObjectOf)(
         a2,
         0LL,
         1LL,
         &v8,
         &GUID_000214f9_0000_0000_c000_000000000046,
         0LL,
         &v9) >= 0
    && !(*(unsigned int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v9 + 32LL))(v9, &pv) )
  {
    v4 = (unsigned int)SHGetAttributesWithBindCtx(0LL, (const struct _ITEMIDLIST_RELATIVE *)pv, v5, 805371904) == 0;
    CoTaskMemFree(pv);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return v4;
}
