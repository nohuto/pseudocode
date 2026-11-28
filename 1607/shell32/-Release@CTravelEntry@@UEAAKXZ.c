/*
 * XREFs of ?Release@CTravelEntry@@UEAAKXZ @ 0x18004A1B0
 * Callers:
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x180049710 (-Release@CTravelLog@@UEAAKXZ.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180049B18 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x18018F350 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?Release@CTravelEntry@@W7EAAKXZ @ 0x1801B8A50 (-Release@CTravelEntry@@W7EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBA@EAAKXZ @ 0x1801B8A60 (-Release@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBI@EAAKXZ @ 0x1801B8A70 (-Release@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x1803AC1F0 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x1803ACA60 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x1803AD6E0 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 * Callees:
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180049B18 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
