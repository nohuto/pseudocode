/*
 * XREFs of ??_GOperationTileHeader@@UEAAPEAXI@Z @ 0x1802A3560
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

OperationTileHeader *__fastcall OperationTileHeader::`scalar deleting destructor'(OperationTileHeader *this, char a2)
{
  `vector destructor iterator'(
    (char *)this + 240,
    16LL,
    5LL,
    (void (__fastcall *)(__int64))OperationTileHeaderPart::~OperationTileHeaderPart);
  DirectUI::Element::~Element(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
