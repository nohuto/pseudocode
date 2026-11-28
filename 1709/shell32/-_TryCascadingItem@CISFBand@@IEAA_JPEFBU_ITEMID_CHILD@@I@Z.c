/*
 * XREFs of ?_TryCascadingItem@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@I@Z @ 0x18049433C
 * Callers:
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x180493C10 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1804934FC (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 */

__int64 __fastcall CISFBand::_TryCascadingItem(CISFBand *this, const ITEMIDLIST *a2, unsigned int a3)
{
  __int64 v4; // rbx
  struct IBindCtx *v7; // r8
  struct IShellFolder *v8; // rcx
  unsigned int v10; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0LL;
  if ( GetKeyState(17) < 0 || (*((_BYTE *)this + 512) & 1) != 0 )
  {
    v8 = (struct IShellFolder *)*((_QWORD *)this + 40);
    v10 = 0;
    _GetAttributesFromFolderAndIDList(v8, a2, v7, 0x20000000, &v10);
    if ( v10 )
      LOBYTE(v4) = (unsigned int)CISFBand::_DropdownItem(this, a2, a3) == 0;
  }
  return v4;
}
