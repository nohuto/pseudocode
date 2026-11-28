/*
 * XREFs of ??_GCDeskHtmlProp@@EEAAPEAXI@Z @ 0x1804B9080
 * Callers:
 *     ?Release@CDeskHtmlProp@@UEAAKXZ @ 0x1804B9580 (-Release@CDeskHtmlProp@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDeskHtmlProp@@EEAA@XZ @ 0x1804B8FE4 (--1CDeskHtmlProp@@EEAA@XZ.c)
 */

CDeskHtmlProp *__fastcall CDeskHtmlProp::`scalar deleting destructor'(CDeskHtmlProp *this, char a2)
{
  CDeskHtmlProp::~CDeskHtmlProp(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
