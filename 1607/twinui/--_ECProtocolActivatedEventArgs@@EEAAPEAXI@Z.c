/*
 * XREFs of ??_ECProtocolActivatedEventArgs@@EEAAPEAXI@Z @ 0x180280288
 * Callers:
 *     ??_ECProtocolActivatedEventArgs@@GBAA@EAAPEAXI@Z @ 0x1801D9360 (--_ECProtocolActivatedEventArgs@@GBAA@EAAPEAXI@Z.c)
 *     ??_ECProtocolActivatedEventArgs@@GEA@EAAPEAXI@Z @ 0x1801D9370 (--_ECProtocolActivatedEventArgs@@GEA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x18027FFDC (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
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
