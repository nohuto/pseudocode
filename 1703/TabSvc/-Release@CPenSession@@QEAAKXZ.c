/*
 * XREFs of ?Release@CPenSession@@QEAAKXZ @ 0x180002A1C
 * Callers:
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x1800025C0 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180002C70 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000AEC4 (--3@YAXPEAX@Z.c)
 */

__int64 __fastcall CPenSession::Release(CPenSession *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    SH<void *,SH_HANDLE>::Reset((char *)this + 16);
    SH<void *,SH_HANDLE>::Reset((char *)this + 24);
    SH<void *,SH_HANDLE>::Reset((char *)this + 32);
    SH<void *,SH_HANDLE>::Reset((char *)this + 40);
    SH<void *,SH_HANDLE>::Reset((char *)this + 48);
    SH<void *,SH_HANDLE>::Reset((char *)this + 56);
    SH<void *,SH_HANDLE>::Reset((char *)this + 64);
    SH<void *,SH_HANDLE>::Reset((char *)this + 72);
    operator delete(this);
  }
  return v2;
}
