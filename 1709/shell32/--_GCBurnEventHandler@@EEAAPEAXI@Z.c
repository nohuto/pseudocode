/*
 * XREFs of ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x1801A9770
 * Callers:
 *     ?Release@CBurnEventHandler@@UEAAKXZ @ 0x1801ACD00 (-Release@CBurnEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18008F780 (-Release@CCDBurn@@UEAAKXZ.c)
 */

CBurnEventHandler *__fastcall CBurnEventHandler::`scalar deleting destructor'(CBurnEventHandler *this, char a2)
{
  *(_QWORD *)this = &CBurnEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CBurnEventHandler::`vftable'{for `DDiscFormat2DataEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
