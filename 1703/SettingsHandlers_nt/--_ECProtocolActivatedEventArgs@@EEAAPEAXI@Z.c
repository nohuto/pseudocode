/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x1801D5730
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GBAI@EAAPEAXI@Z @ 0x180045DB0 (--_ECProtocolActivatedEventArgs@@GBAI@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GEA@EAAPEAXI@Z @ 0x180045DC0 (--_ECProtocolActivatedEventArgs@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1801D4FA8 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 */

CProtocolActivatedEventArgs *__fastcall CProtocolActivatedEventArgs::`vector deleting destructor'(
        CProtocolActivatedEventArgs *this,
        char a2)
{
  CProtocolActivatedEventArgs::~CProtocolActivatedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
