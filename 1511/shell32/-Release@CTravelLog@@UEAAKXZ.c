/*
 * XREFs of ?Release@CTravelLog@@UEAAKXZ @ 0x180119000
 * Callers:
 *     CTravelLog_CreateInstance @ 0x180118F20 (CTravelLog_CreateInstance.c)
 *     ?Release@CTravelLog@@W7EAAKXZ @ 0x18017AB20 (-Release@CTravelLog@@W7EAAKXZ.c)
 *     ?Release@CTravelLog@@WBA@EAAKXZ @ 0x18017AB30 (-Release@CTravelLog@@WBA@EAAKXZ.c)
 *     ?Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z @ 0x180338930 (-Clone@CTravelLog@@UEAAJPEAPEAUITravelLog@@@Z.c)
 *     ?Release@CEnumEntry@@UEAAKXZ @ 0x180339E00 (-Release@CEnumEntry@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CTravelEntry@@UEAAKXZ @ 0x180119AF0 (-Release@CTravelEntry@@UEAAKXZ.c)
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
