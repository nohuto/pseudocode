/*
 * XREFs of ??_GCFileActivatedEventArgs@@EEAAPEAXI@Z @ 0x1801E8480
 * Callers:
 *     ??_ECFileActivatedEventArgs@@GBEA@EAAPEAXI@Z @ 0x18012C100 (--_ECFileActivatedEventArgs@@GBEA@EAAPEAXI@Z.c)
 *     ??_ECFileActivatedEventArgs@@GHI@EAAPEAXI@Z @ 0x18012C110 (--_ECFileActivatedEventArgs@@GHI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileActivatedEventArgs@@EEAA@XZ @ 0x1801E7F04 (--1CFileActivatedEventArgs@@EEAA@XZ.c)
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
