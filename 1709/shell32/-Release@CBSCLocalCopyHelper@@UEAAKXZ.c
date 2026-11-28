/*
 * XREFs of ?Release@CBSCLocalCopyHelper@@UEAAKXZ @ 0x1803F3C50
 * Callers:
 *     ?Release@CBSCLocalCopyHelper@@W7EAAKXZ @ 0x18011C590 (-Release@CBSCLocalCopyHelper@@W7EAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::Release(CBSCLocalCopyHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CBSCLocalCopyHelper::`vftable'{for `IBindStatusCallback'};
    *((_QWORD *)this + 1) = &CBSCLocalCopyHelper::`vftable'{for `IAuthenticate'};
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
    SafeRelease<IBindCtx>((CThreadBindCtx **)this + 5);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
