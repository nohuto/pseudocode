/*
 * XREFs of ?Release@CCPLSearchTarget@@UEAAKXZ @ 0x180120DA0
 * Callers:
 *     CCPLSearchTarget_CreateInstance @ 0x180120CB0 (CCPLSearchTarget_CreateInstance.c)
 *     ?Release@CCPLSearchTarget@@W7EAAKXZ @ 0x18017C970 (-Release@CCPLSearchTarget@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCPLSearchTarget::Release(CCPLSearchTarget *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
    *((_QWORD *)this + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
