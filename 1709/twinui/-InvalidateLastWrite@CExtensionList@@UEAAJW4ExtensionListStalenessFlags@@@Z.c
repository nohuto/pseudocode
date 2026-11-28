/*
 * XREFs of ?InvalidateLastWrite@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@@Z @ 0x180485E90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtensionList::InvalidateLastWrite(CExtensionList *this, ExtensionListStalenessFlags flags)
{
  unsigned __int64 celemCapacity; // rcx

  if ( (flags & 1) != 0 )
    this->_spszContractId._cchStringDataCapacity = 0LL;
  if ( (flags & 2) != 0 )
    this->_ftExtensionCatalogLastWrite = 0LL;
  if ( (flags & 4) != 0 )
    this->_ftExtensionStateLastWrite = 0LL;
  celemCapacity = this->_rgItems._celemCapacity;
  if ( celemCapacity )
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)celemCapacity + 24LL))(celemCapacity);
  return 0LL;
}
