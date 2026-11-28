/*
 * XREFs of ??_GCBandIDArray@@EEAAPEAXI@Z @ 0x1800E13C0
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E12A0 (-Release@-$RuntimeClass@U-$InterfaceList@UIBandIDArray@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 * Callees:
 *     DSA_Destroy @ 0x18018E4D0 (DSA_Destroy.c)
 */

CBandIDArray *__fastcall CBandIDArray::`scalar deleting destructor'(CBandIDArray *this, char a2)
{
  struct _DSA *v4; // rcx

  *(_QWORD *)this = &CBandIDArray::`vftable';
  v4 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v4 )
  {
    DSA_Destroy(v4);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
