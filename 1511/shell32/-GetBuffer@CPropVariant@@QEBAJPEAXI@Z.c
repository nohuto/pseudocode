/*
 * XREFs of ?GetBuffer@CPropVariant@@QEBAJPEAXI@Z @ 0x1803E8C30
 * Callers:
 *     ??$GetBuffer@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAXI@Z @ 0x1803E76F8 (--$GetBuffer@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAXI@Z.c)
 *     ??$GetBuffer@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAXI@Z @ 0x1804581F8 (--$GetBuffer@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPropVariant::GetBuffer(const PROPVARIANT *this, void *a2, UINT a3)
{
  if ( this->vt != 65 )
    return PropVariantToBuffer(this, a2, a3);
  memcpy_s(a2, a3, this->bstrblobVal.pData, this->ulVal);
  return 0;
}
