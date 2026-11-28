/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x1801A6E90
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GBDI@EAAPEAXI@Z @ 0x1800422F0 (--_ECProtocolActivatedEventArgs@@GBDI@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GEI@EAAPEAXI@Z @ 0x180042300 (--_ECProtocolActivatedEventArgs@@GEI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x1801A6718 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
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
