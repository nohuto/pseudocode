/*
 * XREFs of ?_TBStyleForPidl@CISFBand@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x1804942B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 */

__int64 __fastcall CISFBand::_TBStyleForPidl(
        CISFBand *this,
        const ITEMIDLIST *a2,
        unsigned int *a3,
        unsigned int *a4,
        struct IBindCtx a5,
        int *a6)
{
  int v7; // r10d
  int *v8; // rax
  int v9; // eax
  struct IShellFolder *v10; // rcx

  v7 = ~(unsigned __int8)(*((_DWORD *)this + 92) >> 2) & 0x20;
  LODWORD(a5.lpVtbl->QueryInterface) = 0;
  v8 = a6;
  *a3 = v7;
  *v8 = -1;
  *a4 = 4;
  v9 = *((_DWORD *)this + 102);
  if ( (v9 & 0x800) != 0 && (v9 & 1) == 0 )
  {
    v10 = (struct IShellFolder *)*((_QWORD *)this + 27);
    LODWORD(a5.lpVtbl) = 0;
    _GetAttributesFromFolderAndIDList(v10, a2, &a5, 0x20000000, (unsigned int *)&a5);
    if ( LODWORD(a5.lpVtbl) )
      *a3 |= 8u;
  }
  return 1LL;
}
