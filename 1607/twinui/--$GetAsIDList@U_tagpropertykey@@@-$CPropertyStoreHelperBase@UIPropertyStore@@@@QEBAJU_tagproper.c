/*
 * XREFs of ??$GetAsIDList@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18015BBA0
 * Callers:
 *     ??$GetAsShellItem@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18015BC14 (--$GetAsShellItem@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ?_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1803EBD68 (-_GetItemAt@CAppsFolderVerbExecute@@AEAAJKPEAPEAUIShellItem2@@PEAKPEAPEAU_ITEMIDLIST_ABSOLUTE@@P.c)
 * Callees:
 *     PropVariantToIDList @ 0x180039E6C (PropVariantToIDList.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18015BCB4 (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::GetAsIDList<_tagpropertykey>(
        __int64 a1,
        __int128 *a2,
        LPITEMIDLIST *a3)
{
  int FailIf; // ebx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v6 = *a2;
  pvar.vt = 0;
  v7 = *((_DWORD *)a2 + 4);
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(a1, &v6, &pvar);
  if ( FailIf < 0 )
    *a3 = 0LL;
  else
    FailIf = PropVariantToIDList(&pvar.vt, a3);
  PropVariantClear(&pvar);
  return (unsigned int)FailIf;
}
