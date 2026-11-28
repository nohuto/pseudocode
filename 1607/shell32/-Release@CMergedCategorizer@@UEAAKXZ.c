/*
 * XREFs of ?Release@CMergedCategorizer@@UEAAKXZ @ 0x180388950
 * Callers:
 *     ?Release@CMergedCategorizer@@W7EAAKXZ @ 0x1801B84C0 (-Release@CMergedCategorizer@@W7EAAKXZ.c)
 *     CMergedCategorizer_CreateInstance @ 0x18038C720 (CMergedCategorizer_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CMergedCategorizer::Release(CMergedCategorizer *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CMergedCategorizer::`vftable'{for `ICategorizer'};
    *((_QWORD *)this + 1) = &CMergedCategorizer::`vftable'{for `IShellExtInit'};
    SafeRelease<IViewSettings>((__int64 *)this + 3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
