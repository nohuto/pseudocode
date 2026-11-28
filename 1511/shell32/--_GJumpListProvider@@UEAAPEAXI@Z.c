/*
 * XREFs of ??_GJumpListProvider@@UEAAPEAXI@Z @ 0x180005080
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDisplayInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A6740 (-Release@-$RuntimeClass@U-$InterfaceList@UIDisplayInfo@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 *     ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800B2730 (-Release@-$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B6AA0 (-Release@-$RuntimeClass@U-$InterfaceList@UIProfileNotify@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

JumpListProvider *__fastcall JumpListProvider::`scalar deleting destructor'(JumpListProvider *this, char a2)
{
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
