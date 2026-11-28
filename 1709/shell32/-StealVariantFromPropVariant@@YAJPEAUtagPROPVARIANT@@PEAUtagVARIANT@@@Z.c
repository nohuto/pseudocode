/*
 * XREFs of ?StealVariantFromPropVariant@@YAJPEAUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1801F9F84
 * Callers:
 *     AssocGetDetailsOfPropKey @ 0x1801FA5E0 (AssocGetDetailsOfPropKey.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180340510 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?UI1VectorToVariant@@YAJPEBUtagPROPVARIANT@@PEAUtagVARIANT@@@Z @ 0x1801FA050 (-UI1VectorToVariant@@YAJPEBUtagPROPVARIANT@@PEAUtagVARIANT@@@Z.c)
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
    if ( vt < 0x2007 || vt > 0x2008 && vt != 8203 && vt != 8205 && (vt <= 0x200F || vt > 0x2015) )
      goto LABEL_19;
    goto LABEL_18;
  }
  if ( vt >= 0x2002 )
    goto LABEL_18;
  if ( vt < 2 )
    goto LABEL_19;
  if ( vt <= 8 )
    goto LABEL_18;
  if ( vt <= 9 )
    goto LABEL_19;
  if ( vt <= 0xB || vt == 13 )
    goto LABEL_18;
  if ( vt <= 0xF )
    goto LABEL_19;
  if ( vt <= 0x15 )
  {
LABEL_18:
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
    goto LABEL_20;
  }
LABEL_19:
  v5 = PropVariantToVariant(pvar, a2);
LABEL_20:
  v3 = v5;
  if ( v5 >= 0 )
    PropVariantClear(pvar);
  return v3;
}
