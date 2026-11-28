/*
 * XREFs of ??_GMultitaskingData@@EEAAPEAXI@Z @ 0x18013CE20
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingData@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18013CC70 (-Release@-$RuntimeClass@U-$InterfaceList@UIMultitaskingData@@VNil@Details@WRL@Microsoft@@@Detail.c)
 * Callees:
 *     ??1MultitaskingData@@EEAA@XZ @ 0x18013CFDC (--1MultitaskingData@@EEAA@XZ.c)
 */

MultitaskingData *__fastcall MultitaskingData::`scalar deleting destructor'(MultitaskingData *this, char a2)
{
  MultitaskingData::~MultitaskingData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
