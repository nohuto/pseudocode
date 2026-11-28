/*
 * XREFs of ??_GCPenSession@@QEAAPEAXI@Z @ 0x18001DE80
 * Callers:
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x1800091B0 (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180020E5C (-Stop@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180007074 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000EA7C (--3@YAXPEAX@Z.c)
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
  SH<void *,SH_HANDLE>::Reset(this + 10);
  operator delete(this);
  return this;
}
