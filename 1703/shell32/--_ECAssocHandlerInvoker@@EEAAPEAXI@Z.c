/*
 * XREFs of ??_ECAssocHandlerInvoker@@EEAAPEAXI@Z @ 0x18023FD30
 * Callers:
 *     ?Release@CAssocHandlerInvoker@@UEAAKXZ @ 0x180242530 (-Release@CAssocHandlerInvoker@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAssocHandlerInvoker@@EEAA@XZ @ 0x18023FAB0 (--1CAssocHandlerInvoker@@EEAA@XZ.c)
 */

CAssocHandlerInvoker *__fastcall CAssocHandlerInvoker::`vector deleting destructor'(
        CAssocHandlerInvoker *this,
        char a2)
{
  CAssocHandlerInvoker::~CAssocHandlerInvoker(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
