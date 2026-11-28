/*
 * XREFs of ??_ECConnectedSearchShellService@@EEAAPEAXI@Z @ 0x18020E150
 * Callers:
 *     ??_ECConnectedSearchShellService@@GCA@EAAPEAXI@Z @ 0x18012D0C0 (--_ECConnectedSearchShellService@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CConnectedSearchShellService@@EEAA@XZ @ 0x18020B788 (--1CConnectedSearchShellService@@EEAA@XZ.c)
 */

CConnectedSearchShellService *__fastcall CConnectedSearchShellService::`vector deleting destructor'(
        CConnectedSearchShellService *this,
        char a2)
{
  CConnectedSearchShellService::~CConnectedSearchShellService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
