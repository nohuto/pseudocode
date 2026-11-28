/*
 * XREFs of ?ShouldReceiveInterrupt@CAnyAlias@@AEAA_NXZ @ 0x180063EF4
 * Callers:
 *     ?Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001C054 (-Deactivate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180063CCC (-Activate@CAnyAlias@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 */

bool __fastcall CAnyAlias::ShouldReceiveInterrupt(CAnyAlias *this, __int64 a2, struct IBindCtx *a3)
{
  if ( !*((_DWORD *)this + 20) )
    *((_DWORD *)this + 20) = 2
                           - ((SHGetAttributesWithBindCtx(
                                 0LL,
                                 *((const struct _ITEMIDLIST_RELATIVE **)this + 1),
                                 a3,
                                 0x40000000u) & 0x40000000) != 0);
  return *((_DWORD *)this + 20) == 1;
}
