/*
 * XREFs of ??_ECGameEntry@@UEAAPEAXI@Z @ 0x18011AC40
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGameEntry@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180119650 (-Release@-$RuntimeClass@U-$InterfaceList@UIGameEntry@KnownGameList@@VNil@Details@WRL@Microsoft@@.c)
 * Callees:
 *     <none>
 */

void **__fastcall CGameEntry::`vector deleting destructor'(void **this, char a2)
{
  *this = &CGameEntry::`vftable';
  operator delete[](this[9]);
  operator delete[](this[8]);
  operator delete[](this[7]);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
