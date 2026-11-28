/*
 * XREFs of ?Uninitialize@CApplicationFrameService@@UEAAJXZ @ 0x1802A4560
 * Callers:
 *     <none>
 * Callees:
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18002CC6C (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationFrameService::Uninitialize(CApplicationFrameService *this)
{
  __int64 v2; // rcx

  CCrashDetector::StopMonitoring((CApplicationFrameService *)((char *)this + 152));
  if ( *((_DWORD *)this + 36) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 16) + 56LL))(*((_QWORD *)this + 16));
    *((_DWORD *)this + 36) = 0;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    *((_QWORD *)this + 17) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return 0LL;
}
