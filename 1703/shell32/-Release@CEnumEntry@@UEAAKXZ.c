/*
 * XREFs of ?Release@CEnumEntry@@UEAAKXZ @ 0x1803180F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CTravelLog@@UEAAKXZ @ 0x1800A51E0 (-Release@CTravelLog@@UEAAKXZ.c)
 */

__int64 __fastcall CEnumEntry::Release(CEnumEntry *this)
{
  unsigned __int32 v2; // edi
  CTravelLog *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumEntry::`vftable';
    v3 = (CTravelLog *)*((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = 0LL;
    if ( v3 )
      CTravelLog::Release(v3);
    SafeRelease<IShellItemArray>((__int64 *)this + 4);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
