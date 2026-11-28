/*
 * XREFs of ?Release@CReferenceCounted@@QEAAXXZ @ 0x180082748
 * Callers:
 *     _GetVolumeInformationWithTimeout @ 0x1800167DC (_GetVolumeInformationWithTimeout.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x180082564 (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 *     ?CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z @ 0x180082638 (-CallBOOLWithTimeout@@YAHPEAVCCallBOOLWithTimeoutParams@@@Z.c)
 *     _CallWithTimeoutThreadProc @ 0x1800826F0 (_CallWithTimeoutThreadProc.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CReferenceCounted::Release(CReferenceCounted *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    if ( this )
      (**(void (__fastcall ***)(CReferenceCounted *, __int64))this)(this, 1LL);
  }
}
