/*
 * XREFs of ?Deregister@CAnyAlias@@UEAAHXZ @ 0x18010AD70
 * Callers:
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x1800FEEBC (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AEAAKAEAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 * Callees:
 *     ?RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z @ 0x18010395C (-RemoveAlias@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCAnyAlias@@@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180103A9C (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z @ 0x180103BA0 (-RemoveClient@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAVCCollapsingClient@@@Z.c)
 */

__int64 __fastcall CAnyAlias::Deregister(CAnyAlias *this)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( (int)CChangeNotify::RemoveClient(
              *((CChangeNotify **)this + 6),
              *((const struct _ITEMIDLIST_ABSOLUTE **)this + 1),
              0,
              this) >= 0
    && (int)CChangeNotify::RemoveAlias(
              *((CChangeNotify **)this + 6),
              *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11),
              this) >= 0 )
  {
    v2 = 1;
    CChangeNotify::RemoveAliasedRealLocationsListIfUnused(
      *((CIDLTree ***)this + 6),
      *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11));
  }
  return v2;
}
