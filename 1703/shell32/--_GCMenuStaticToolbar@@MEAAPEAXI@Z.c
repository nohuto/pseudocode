/*
 * XREFs of ??_GCMenuStaticToolbar@@MEAAPEAXI@Z @ 0x18002FEE0
 * Callers:
 *     ??_ECMenuStaticToolbar@@OBBA@EAAPEAXI@Z @ 0x18011EEE0 (--_ECMenuStaticToolbar@@OBBA@EAAPEAXI@Z.c)
 *     ??_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z @ 0x18011EEF0 (--_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x18002FF10 (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMenuStaticToolbar *__fastcall CMenuStaticToolbar::`scalar deleting destructor'(CMenuStaticToolbar *this, char a2)
{
  CMenuStaticToolbar::~CMenuStaticToolbar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
