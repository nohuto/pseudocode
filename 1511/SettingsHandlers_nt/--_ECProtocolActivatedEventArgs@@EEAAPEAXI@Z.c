/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x1801C8D28
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GEA@EAAPEAXI@Z @ 0x180015D00 (--_ECProtocolActivatedEventArgs@@GEA@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GOI@EAAPEAXI@Z @ 0x180015D10 (--_ECProtocolActivatedEventArgs@@GOI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1801C84C8 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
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
