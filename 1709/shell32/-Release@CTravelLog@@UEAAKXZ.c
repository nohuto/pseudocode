/*
 * XREFs of ?Release@CTravelLog@@UEAAKXZ @ 0x180080F80
 * Callers:
 *     CTravelLog_CreateInstance @ 0x1800807A0 (CTravelLog_CreateInstance.c)
 *     ?Release@CTravelLog@@W7EAAKXZ @ 0x180118310 (-Release@CTravelLog@@W7EAAKXZ.c)
 *     ?Release@CTravelLog@@WBA@EAAKXZ @ 0x180118320 (-Release@CTravelLog@@WBA@EAAKXZ.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x1803149D0 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?Release@CEnumEntry@@UEAAKXZ @ 0x180315CA0 (-Release@CEnumEntry@@UEAAKXZ.c)
 * Callees:
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x180080ED0 (-Release@CTravelEntry@@UEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
