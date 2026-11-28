/*
 * XREFs of ??_GCPenSession@@QEAAPEAXI@Z @ 0x180017D44
 * Callers:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005A44 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x1800184E8 (-Stop@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180002C70 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000AEC4 (--3@YAXPEAX@Z.c)
 */

void **__fastcall CPenSession::`scalar deleting destructor'(void **this)
{
  SH<void *,SH_HANDLE>::Reset(this + 2);
  SH<void *,SH_HANDLE>::Reset(this + 3);
  SH<void *,SH_HANDLE>::Reset(this + 4);
  SH<void *,SH_HANDLE>::Reset(this + 5);
  SH<void *,SH_HANDLE>::Reset(this + 6);
  SH<void *,SH_HANDLE>::Reset(this + 7);
  SH<void *,SH_HANDLE>::Reset(this + 8);
  SH<void *,SH_HANDLE>::Reset(this + 9);
  operator delete(this);
  return this;
}
