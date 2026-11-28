/*
 * XREFs of ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180259ED0
 * Callers:
 *     <none>
 * Callees:
 *     PropVariantClear_0 @ 0x18000EDD0 (PropVariantClear_0.c)
 *     InitPropVariantFromPropVariantDSA @ 0x180275958 (InitPropVariantFromPropVariantDSA.c)
 */

__int64 __fastcall CMultipleValues::GetValue(CMultipleValues *this, struct tagPROPVARIANT *a2)
{
  int inited; // ebp

  a2->vt = 0;
  if ( *((_BYTE *)this + 64) )
  {
    inited = InitPropVariantFromPropVariantDSA((char *)this + 56);
    if ( inited >= 0 )
    {
      PropVariantClear_0((PROPVARIANT *)((char *)this + 32));
      if ( PropVariantCopy((PROPVARIANT *)((char *)this + 32), a2) >= 0 )
        *((_BYTE *)this + 64) = 0;
    }
  }
  else
  {
    return (unsigned int)PropVariantCopy(a2, (const PROPVARIANT *)((char *)this + 32));
  }
  return (unsigned int)inited;
}
