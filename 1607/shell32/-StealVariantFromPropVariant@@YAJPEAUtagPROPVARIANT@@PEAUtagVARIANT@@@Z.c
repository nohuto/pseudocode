/*
 * XREFs of ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1802AEA3C
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x18000FE60 (AssocGetDetailsOfPropKey.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180171520 (-GetDetailsEx@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?UI1VectorToVariant@@YAJPEBUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1802AEB08 (-UI1VectorToVariant@@YAJPEBUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall StealVariantFromPropVariant(PROPVARIANT *pvar, struct tagVARIANT *a2)
{
  unsigned int vt; // eax
  unsigned int v3; // edi
  HRESULT v5; // eax

  vt = pvar->vt;
  v3 = 0;
  if ( vt > 0x2005 )
  {
    if ( pvar->vt < 0x2007u || pvar->vt > 0x2008u && vt != 8203 && vt != 8205 && vt - 8208 > 5 )
      goto LABEL_18;
    goto LABEL_17;
  }
  if ( pvar->vt >= 0x2002u )
    goto LABEL_17;
  if ( pvar->vt < 2u )
    goto LABEL_18;
  if ( pvar->vt <= 8u )
    goto LABEL_17;
  if ( pvar->vt <= 9u )
    goto LABEL_18;
  if ( pvar->vt <= 0xBu || vt == 13 )
    goto LABEL_17;
  if ( pvar->vt <= 0xFu )
    goto LABEL_18;
  if ( pvar->vt <= 0x15u )
  {
LABEL_17:
    *(_OWORD *)&a2->vt = 0uLL;
    a2->pRecInfo = 0LL;
    *a2 = *(struct tagVARIANT *)pvar;
    *(_OWORD *)&pvar->vt = 0uLL;
    pvar->bstrblobVal.pData = 0LL;
    return v3;
  }
  if ( vt == 4113 )
  {
    v5 = UI1VectorToVariant(pvar, a2);
    goto LABEL_19;
  }
LABEL_18:
  v5 = PropVariantToVariant(pvar, a2);
LABEL_19:
  v3 = v5;
  if ( v5 >= 0 )
    PropVariantClear(pvar);
  return v3;
}
