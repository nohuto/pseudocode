/*
 * XREFs of ??_ECGameEntry@@UEAAPEAXI@Z @ 0x180044890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CGameEntry *__fastcall CGameEntry::`vector deleting destructor'(CGameEntry *this, char a2)
{
  this->__vftable = (CGameEntry_vtbl *)CGameEntry::`vftable';
  operator delete[](this->_entryCopy._Myptr);
  operator delete[](this->_rgAttributeData._Myptr);
  operator delete[](this->_rgSecondaryKeyData._Myptr);
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
