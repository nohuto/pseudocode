/*
 * XREFs of ??_GPrivilegedOperationsService@@UEAAPEAXI@Z @ 0x1804A7D58
 * Callers:
 *     ??_EPrivilegedOperationsService@@WCI@EAAPEAXI@Z @ 0x1801E97B0 (--_EPrivilegedOperationsService@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1PrivilegedOperationsService@@UEAA@XZ @ 0x1804A7BF0 (--1PrivilegedOperationsService@@UEAA@XZ.c)
 */

PrivilegedOperationsService *__fastcall PrivilegedOperationsService::`scalar deleting destructor'(
        PrivilegedOperationsService *this,
        char a2)
{
  PrivilegedOperationsService::~PrivilegedOperationsService(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
