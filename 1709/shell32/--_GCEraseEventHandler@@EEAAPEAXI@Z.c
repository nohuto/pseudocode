/*
 * XREFs of ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x1801A97D0
 * Callers:
 *     ?Release@CEraseEventHandler@@UEAAKXZ @ 0x1801ACD30 (-Release@CEraseEventHandler@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800253E8 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18008F780 (-Release@CCDBurn@@UEAAKXZ.c)
 */

CEraseEventHandler *__fastcall CEraseEventHandler::`scalar deleting destructor'(CEraseEventHandler *this, char a2)
{
  *(_QWORD *)this = &CEraseEventHandler::`vftable'{for `CImpIDispatch'};
  *((_QWORD *)this + 5) = &CEraseEventHandler::`vftable'{for `DDiscFormat2EraseEvents'};
  CCDBurn::Release(*((CCDBurn **)this + 7));
  *(_QWORD *)this = &CImpIDispatch::`vftable';
  SafeRelease<IShellItemArray>((__int64 *)this + 4);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
