/*
 * XREFs of ??_GCDropListControlBase@@MEAAPEAXI@Z @ 0x180328D10
 * Callers:
 *     ??_ECDropListControlBase@@OBA@EAAPEAXI@Z @ 0x18017A2A0 (--_ECDropListControlBase@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x1803289E8 (--1CDropListControlBase@@MEAA@XZ.c)
 */

CDropListControlBase *__fastcall CDropListControlBase::`scalar deleting destructor'(
        CDropListControlBase *this,
        char a2)
{
  CDropListControlBase::~CDropListControlBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
