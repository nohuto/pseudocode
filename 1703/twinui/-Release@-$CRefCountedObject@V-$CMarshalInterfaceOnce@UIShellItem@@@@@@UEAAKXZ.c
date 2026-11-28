/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CMarshalInterfaceOnce@UIShellItem@@@@@@UEAAKXZ @ 0x1804C5140
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18008AF10 (--1CMarshaledInterface@@QEAA@XZ.c)
 */

__int64 __fastcall CRefCountedObject<CMarshalInterfaceOnce<IShellItem>>::Release(
        CRefCountedObject<CMarshalInterfaceOnce<IShellItem> > *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    CMarshaledInterface::~CMarshaledInterface(&this->_spMarshaledInterface);
    operator delete(this);
  }
  return v2;
}
