/*
 * XREFs of ??_GCFileActivatedEventArgs@@EEAAPEAXI@Z @ 0x1801C8540
 * Callers:
 *     ??_ECFileActivatedEventArgs@@GBIA@EAAPEAXI@Z @ 0x180100D60 (--_ECFileActivatedEventArgs@@GBIA@EAAPEAXI@Z.c)
 *     ??_ECFileActivatedEventArgs@@GJA@EAAPEAXI@Z @ 0x180100D70 (--_ECFileActivatedEventArgs@@GJA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileActivatedEventArgs@@EEAA@XZ @ 0x1801C7FB8 (--1CFileActivatedEventArgs@@EEAA@XZ.c)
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
