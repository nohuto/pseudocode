/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z @ 0x18025C0F4
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800C739C (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x1802CC0B8 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAceList@@QEAA@XZ @ 0x1800C79A8 (--1CAceList@@QEAA@XZ.c)
 */

struct _DPA **__fastcall CAceList::`scalar deleting destructor'(struct _DPA **this)
{
  CAceList::~CAceList(this);
  CZeroInitNew::operator delete(this);
  return this;
}
