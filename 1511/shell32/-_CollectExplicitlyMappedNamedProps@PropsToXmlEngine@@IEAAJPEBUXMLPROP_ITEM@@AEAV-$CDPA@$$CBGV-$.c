/*
 * XREFs of ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x180526C50
 * Callers:
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x180526C50 (-_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV-$CDPA@$$CBGV-$.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18052880C (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV?$CDPA@$$CBGV?$CTContainer_PolicyUnOwned@$$CBG@@@@@Z @ 0x180526C50 (-_CollectExplicitlyMappedNamedProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@AEAV-$CDPA@$$CBGV-$.c)
 */

__int64 __fastcall PropsToXmlEngine::_CollectExplicitlyMappedNamedProps(__int64 a1, __int64 a2, HDPA *a3)
{
  __int64 *v3; // rbx
  int v6; // r9d
  int v7; // edx
  int appended; // eax
  void *v9; // rdx

  v3 = *(__int64 **)(a2 + 32);
  v6 = 0;
  while ( v3 && v6 >= 0 )
  {
    v7 = *((_DWORD *)v3 + 2);
    if ( (unsigned int)(v7 - 3) <= 1 )
    {
      v9 = (void *)v3[4];
      if ( !v9 )
        v9 = (void *)v3[2];
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a3, v9);
      goto LABEL_10;
    }
    if ( v7 == 6 && !v3[3] )
    {
      appended = PropsToXmlEngine::_CollectExplicitlyMappedNamedProps(a1, v3, a3);
LABEL_10:
      v6 = appended;
    }
    v3 = (__int64 *)*v3;
  }
  return (unsigned int)v6;
}
