/*
 * XREFs of ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x1800754D0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800753C0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 * Callees:
 *     DSA_Destroy @ 0x1800B8500 (DSA_Destroy.c)
 */

CBandIDArray *__fastcall CBandIDArray::`scalar deleting destructor'(CBandIDArray *this, char a2)
{
  _DSA *m_hdsa; // rcx

  this->__vftable = (CBandIDArray_vtbl *)CBandIDArray::`vftable';
  m_hdsa = this->_dsaZBIDs.m_hdsa;
  if ( m_hdsa )
  {
    DSA_Destroy(m_hdsa);
    this->_dsaZBIDs.m_hdsa = 0LL;
  }
  this->refcount_ = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
