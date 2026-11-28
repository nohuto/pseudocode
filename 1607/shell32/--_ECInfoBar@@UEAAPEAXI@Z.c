/*
 * XREFs of ??_ECInfoBar@@UEAAPEAXI@Z @ 0x180429B30
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

CInfoBar *__fastcall CInfoBar::`vector deleting destructor'(CInfoBar *this, char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &CInfoBar::`vftable';
  v4 = *((_QWORD *)this + 26);
  *((_QWORD *)this + 26) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
