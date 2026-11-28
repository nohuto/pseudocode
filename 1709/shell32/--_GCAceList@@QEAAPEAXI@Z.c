/*
 * XREFs of ??_GCAceList@@QEAAPEAXI@Z @ 0x1801966F0
 * Callers:
 *     ?CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z @ 0x1800AB9A4 (-CreateInstance@CAceList@@SAJPEAU_ACL@@PEAPEAV1@@Z.c)
 *     ?_ApplyPassiveFTP@@YAXXZ @ 0x18021E030 (-_ApplyPassiveFTP@@YAXXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CAceList@@QEAA@XZ @ 0x1800ABFA0 (--1CAceList@@QEAA@XZ.c)
 */

struct _DPA **__fastcall CAceList::`scalar deleting destructor'(struct _DPA **this)
{
  CAceList::~CAceList(this);
  CZeroInitNew::operator delete(this);
  return this;
}
