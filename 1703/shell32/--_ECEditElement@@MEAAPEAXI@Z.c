/*
 * XREFs of ??_ECEditElement@@MEAAPEAXI@Z @ 0x18039DBA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1HWNDFloat@@UEAA@XZ @ 0x1800E4164 (--1HWNDFloat@@UEAA@XZ.c)
 */

CEditElement *__fastcall CEditElement::`vector deleting destructor'(CEditElement *this, char a2)
{
  *(_QWORD *)this = &CEditElement::`vftable'{for `HWNDFloat'};
  *((_QWORD *)this + 39) = &CEditElement::`vftable'{for `IPropertyControlSite'};
  *((_QWORD *)this + 40) = &CEditElement::`vftable'{for `IInputObjectSite'};
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
