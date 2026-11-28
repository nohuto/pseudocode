/*
 * XREFs of ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x18034C3E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z @ 0x18034CFB8 (-InitPropVariantFromPropVariantDSA@@YAJPEAV-$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CMultipleValues::GetValue(CMultipleValues *this, tagPROPVARIANT *ppropvar)
{
  int inited; // ebp

  ppropvar->vt = 0;
  if ( this->_fDirty )
  {
    inited = InitPropVariantFromPropVariantDSA(&this->_dsaValues, ppropvar);
    if ( inited >= 0 )
    {
      PropVariantClear(&this->_propvarFull);
      if ( PropVariantCopy(&this->_propvarFull, ppropvar) >= 0 )
        this->_fDirty = 0;
    }
  }
  else
  {
    return (unsigned int)PropVariantCopy(ppropvar, &this->_propvarFull);
  }
  return (unsigned int)inited;
}
