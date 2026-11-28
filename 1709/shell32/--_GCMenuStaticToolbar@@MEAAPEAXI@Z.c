/*
 * XREFs of ??_GCMenuStaticToolbar@@MEAAPEAXI@Z @ 0x180029B60
 * Callers:
 *     ??_ECMenuStaticToolbar@@OBBA@EAAPEAXI@Z @ 0x18011F660 (--_ECMenuStaticToolbar@@OBBA@EAAPEAXI@Z.c)
 *     ??_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z @ 0x18011F670 (--_ECMenuStaticToolbar@@OIA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CMenuStaticToolbar@@MEAA@XZ @ 0x180029ABC (--1CMenuStaticToolbar@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CMenuStaticToolbar *__fastcall CMenuStaticToolbar::`scalar deleting destructor'(CMenuStaticToolbar *this, char a2)
{
  CMenuStaticToolbar::~CMenuStaticToolbar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
