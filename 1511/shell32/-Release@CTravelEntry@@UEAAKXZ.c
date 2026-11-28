/*
 * XREFs of ?Release@CTravelEntry@@UEAAKXZ @ 0x180119AF0
 * Callers:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180119000 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1801193C8 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?Release@CTravelEntry@@W7EAAKXZ @ 0x18017AAF0 (-Release@CTravelEntry@@W7EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBA@EAAKXZ @ 0x18017AB00 (-Release@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBI@EAAKXZ @ 0x18017AB10 (-Release@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x180338790 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x180339050 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x180339E60 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x180339FA0 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x1801193C8 (--1CTravelEntry@@IEAA@XZ.c)
 */

__int64 __fastcall CTravelEntry::Release(CTravelEntry *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CTravelEntry::~CTravelEntry(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
