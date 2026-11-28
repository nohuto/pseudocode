/*
 * XREFs of ??_GCISFMenuCallback@@EEAAPEAXI@Z @ 0x18049E39C
 * Callers:
 *     ??_ECISFMenuCallback@@G7EAAPEAXI@Z @ 0x18011EB80 (--_ECISFMenuCallback@@G7EAAPEAXI@Z.c)
 *     ?Release@CISFMenuCallback@@UEAAKXZ @ 0x18049E510 (-Release@CISFMenuCallback@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CISFMenuCallback@@EEAA@XZ @ 0x18049E350 (--1CISFMenuCallback@@EEAA@XZ.c)
 */

CISFMenuCallback *__fastcall CISFMenuCallback::`scalar deleting destructor'(CISFMenuCallback *this, char a2)
{
  CISFMenuCallback::~CISFMenuCallback(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
