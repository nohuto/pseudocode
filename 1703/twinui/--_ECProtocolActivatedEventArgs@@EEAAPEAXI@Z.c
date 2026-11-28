/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x180194640
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GBAI@EAAPEAXI@Z @ 0x1801289D0 (--_ECProtocolActivatedEventArgs@@GBAI@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GEA@EAAPEAXI@Z @ 0x1801289E0 (--_ECProtocolActivatedEventArgs@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x18019449C (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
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
