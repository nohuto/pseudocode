/*
 * XREFs of ??_GCSyncStatusHandler@@EEAAPEAXI@Z @ 0x180030000
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIPropertyStore@@U?$InterfaceList@UIInitializeWithItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18002FF10 (-Release@-$RuntimeClass@U-$InterfaceList@UIPropertyStore@@U-$InterfaceList@UIInitializeWithItem@.c)
 * Callees:
 *     ??1CSyncStatusHandler@@EEAA@XZ @ 0x1800301B0 (--1CSyncStatusHandler@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CSyncStatusHandler *__fastcall CSyncStatusHandler::`scalar deleting destructor'(CSyncStatusHandler *this, char a2)
{
  CSyncStatusHandler::~CSyncStatusHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
