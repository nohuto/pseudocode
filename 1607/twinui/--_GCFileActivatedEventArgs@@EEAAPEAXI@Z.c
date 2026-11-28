/*
 * XREFs of ??_GCFileActivatedEventArgs@@EEAAPEAXI@Z @ 0x1802EE8C8
 * Callers:
 *     ??_ECFileActivatedEventArgs@@GBDI@EAAPEAXI@Z @ 0x1801DE260 (--_ECFileActivatedEventArgs@@GBDI@EAAPEAXI@Z.c)
 *     ??_ECFileActivatedEventArgs@@GHI@EAAPEAXI@Z @ 0x1801DE270 (--_ECFileActivatedEventArgs@@GHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileActivatedEventArgs@@EEAA@XZ @ 0x1802EE2E8 (--1CFileActivatedEventArgs@@EEAA@XZ.c)
 */

CFileActivatedEventArgs *__fastcall CFileActivatedEventArgs::`scalar deleting destructor'(
        CFileActivatedEventArgs *this,
        char a2)
{
  CFileActivatedEventArgs::~CFileActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
