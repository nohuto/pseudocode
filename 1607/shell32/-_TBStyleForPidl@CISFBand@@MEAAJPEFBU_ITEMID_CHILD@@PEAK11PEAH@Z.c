/*
 * XREFs of ?_TBStyleForPidl@CISFBand@@MEAAJPEFBU_ITEMID_CHILD@@PEAK11PEAH@Z @ 0x18050E6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 */

__int64 __fastcall CISFBand::_TBStyleForPidl(
        CISFBand *this,
        const struct _ITEMID_CHILD *a2,
        struct IBindCtx *a3,
        unsigned int *a4,
        unsigned int *a5,
        int *a6)
{
  unsigned int v7; // r10d
  int v8; // eax

  v7 = 0;
  if ( *((char *)this + 368) >= 0 )
    v7 = 32;
  *a5 = 0;
  LODWORD(a3->lpVtbl) = v7;
  *a6 = -1;
  *a4 = 4;
  v8 = *((_DWORD *)this + 102);
  if ( (v8 & 0x800) != 0
    && (v8 & 1) == 0
    && (unsigned int)SHGetAttributesWithBindCtx(*((IShellFolder **)this + 27), a2, a3, 0x20000000) )
  {
    LODWORD(a3->lpVtbl) |= 8u;
  }
  return 1LL;
}
