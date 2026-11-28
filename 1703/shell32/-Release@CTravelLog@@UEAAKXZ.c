/*
 * XREFs of ?Release@CTravelLog@@UEAAKXZ @ 0x1800A51E0
 * Callers:
 *     CTravelLog_CreateInstance @ 0x1800A4A00 (CTravelLog_CreateInstance.c)
 *     ?Release@CTravelLog@@W7EAAKXZ @ 0x180117AA0 (-Release@CTravelLog@@W7EAAKXZ.c)
 *     ?Release@CTravelLog@@WBA@EAAKXZ @ 0x180117AB0 (-Release@CTravelLog@@WBA@EAAKXZ.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180316E20 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?Release@CEnumEntry@@UEAAKXZ @ 0x1803180F0 (-Release@CEnumEntry@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x1800A5130 (-Release@CTravelEntry@@UEAAKXZ.c)
 */

__int64 __fastcall CTravelLog::Release(CTravelLog *this)
{
  unsigned __int32 v2; // edi
  CTravelEntry *v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CTravelLog::`vftable'{for `ITravelLog'};
    *((_QWORD *)this + 1) = &CTravelLog::`vftable'{for `ITravelLogEx'};
    *((_QWORD *)this + 2) = &CTravelLog::`vftable'{for `ITravelLog2'};
    v4 = (CTravelEntry *)*((_QWORD *)this + 7);
    *((_QWORD *)this + 7) = 0LL;
    if ( v4 )
      CTravelEntry::Release(v4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
