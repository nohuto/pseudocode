/*
 * XREFs of ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x1801CED20
 * Callers:
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BEC78 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802EDD60 (--$GetAsString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproper.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1804BF4A4 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CPropVariant::TryStealString(CPropVariant *this, wchar_t **value)
{
  char result; // al
  wchar_t *bstrVal; // r8

  result = 0;
  *value = 0LL;
  if ( this->vt == 31 )
  {
    bstrVal = this->bstrVal;
    if ( bstrVal )
    {
      *value = bstrVal;
      *(_OWORD *)&this->vt = 0uLL;
      this->bstrblobVal.pData = 0LL;
      return 1;
    }
  }
  return result;
}
