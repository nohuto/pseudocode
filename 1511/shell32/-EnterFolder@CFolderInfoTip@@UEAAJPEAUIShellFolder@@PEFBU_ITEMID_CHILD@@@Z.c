/*
 * XREFs of ?EnterFolder@CFolderInfoTip@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803A40F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z @ 0x1803A487C (-_BufferInsert@CFolderInfoTip@@AEAAJPEAGPEAIIPEBGI@Z.c)
 *     ?_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ @ 0x1803A4CB8 (-_CheckEllapsedTime@CFolderInfoTip@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderInfoTip::EnterFolder(CFolderInfoTip *this, struct IShellFolder *a2, ITEMIDLIST *a3)
{
  unsigned int v6; // r9d
  unsigned int v8[4]; // [rsp+30h] [rbp-248h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  if ( *((_DWORD *)this + 15) == 1 )
  {
    ++*((_DWORD *)this + 12);
    v8[0] = 0;
    _GetAttributesFromFolderAndIDList(a2, a3, (struct IBindCtx *)a3, 0x80000, v8);
    if ( v8[0] != 0x80000
      && DisplayNameOfW((CControlPanelCategoryFolder *)a2, (const struct _ITEMID_CHILD *)a3, 1LL, pszPath, 0x104u) >= 0 )
    {
      CFolderInfoTip::_BufferInsert(
        (CFolderInfoTip *)((char *)this - 24),
        (unsigned __int16 *)this + 94,
        (unsigned int *)this + 77,
        v6,
        pszPath,
        *((_DWORD *)this + 12));
    }
  }
  ++*((_DWORD *)this + 15);
  return CFolderInfoTip::_CheckEllapsedTime((CFolderInfoTip *)((char *)this - 24));
}
