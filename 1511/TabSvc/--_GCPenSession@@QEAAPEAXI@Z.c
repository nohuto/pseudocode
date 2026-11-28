/*
 * XREFs of ??_GCPenSession@@QEAAPEAXI@Z @ 0x180002990
 * Callers:
 *     ?RemovePenSession@CServiceModule@@QEAAXK@Z @ 0x180002858 (-RemovePenSession@CServiceModule@@QEAAXK@Z.c)
 *     ?CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180005D3C (-CreatePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?Stop@CServiceModule@@QEAAXXZ @ 0x180018A98 (-Stop@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180004770 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x18000AE28 (--3@YAXPEAX@Z.c)
 */

CPenSession *__fastcall CPenSession::`scalar deleting destructor'(CPenSession *this)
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
  return this;
}
