/*
 * XREFs of ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18033B9C0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18033BE54 (-IsPartialPlaceholder@CFolderInfoTip@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x18033C0EC (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x18033C5C8 (-_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderInfoTip::EnterFolder(
        CFolderInfoTip *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3)
{
  struct IBindCtx *v6; // r8
  unsigned int v8; // r9d
  unsigned int v9[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( CFolderInfoTip::IsPartialPlaceholder(this, a2, a3) )
    return 1LL;
  if ( *((_DWORD *)this + 15) == 1 )
  {
    ++*((_DWORD *)this + 12);
    v9[0] = 0;
    _GetAttributesFromFolderAndIDList(a2, (const ITEMIDLIST *)a3, v6, 0x80000, v9);
    if ( v9[0] != 0x80000 && DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, 1LL, pszPath, 0x104u) >= 0 )
      CFolderInfoTip::_BufferInsert(
        (CFolderInfoTip *)((char *)this - 24),
        (unsigned __int16 *)this + 94,
        (unsigned int *)this + 77,
        v8,
        pszPath,
        *((_DWORD *)this + 12));
  }
  ++*((_DWORD *)this + 15);
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
}
