/*
 * XREFs of ?GetElementType@CSoftLandingQueryEntry@@UEAAJPEAH@Z @ 0x180445020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingQueryEntry::GetElementType(CSoftLandingQueryEntry *this, int *pType)
{
  __int64 result; // rax

  *pType = this->_type;
  result = 2147943568LL;
  if ( this->_type != -1 )
    return 0LL;
  return result;
}
