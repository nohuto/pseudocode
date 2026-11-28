/*
 * XREFs of ??_GMultitaskingData@@EEAAPEAXI@Z @ 0x1800BBA30
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingData@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BB9D0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingDat.c)
 * Callees:
 *     ??1MultitaskingData@@EEAA@XZ @ 0x1800BBC50 (--1MultitaskingData@@EEAA@XZ.c)
 */

MultitaskingData *__fastcall MultitaskingData::`scalar deleting destructor'(MultitaskingData *this, char a2)
{
  MultitaskingData::~MultitaskingData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
