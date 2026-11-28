/*
 * XREFs of ??_GCStackComposer@@QEAAPEAXI@Z @ 0x1804704A4
 * Callers:
 *     ?Release@CStackComposer@@UEAAKXZ @ 0x1804709B0 (-Release@CStackComposer@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HGDIOBJ *__fastcall CStackComposer::`scalar deleting destructor'(HGDIOBJ *this)
{
  HGDIOBJ *v2; // rsi
  unsigned int i; // edi

  *this = &CStackComposer::`vftable';
  v2 = this + 1;
  for ( i = 0; i < 3; ++i )
  {
    DeleteObject(*v2);
    v2 += 3;
  }
  DeleteObject(this[14]);
  CZeroInitNew::operator delete(this);
  return this;
}
