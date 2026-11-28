/*
 * XREFs of ??1?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PEAX@@@@@WRL@Microsoft@@QEAA@XZ @ 0x180273BC4
 * Callers:
 *     _CApplicationManager::SwitchToDesktopOnMonitor_::_1_::dtor$0 @ 0x1801F2941 (_CApplicationManager--SwitchToDesktopOnMonitor_--_1_--dtor$0.c)
 *     _CApplicationManager::SwitchToDesktopOnMonitor_::_1_::dtor$1 @ 0x1801F294D (_CApplicationManager--SwitchToDesktopOnMonitor_--_1_--dtor$1.c)
 *     _ScheduleThumbnailDownload_::_1_::dtor$2 @ 0x18045DC2B (_ScheduleThumbnailDownload_--_1_--dtor$2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

volatile signed __int32 **__fastcall Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<void *>>>::~ComPtr<CRefCountedObject<CAutoHandle<void *>>>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 **result; // rax
  volatile signed __int32 *v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)CRefCountedObject<CAutoHandle<void *>>::Release )
      return (volatile signed __int32 **)CRefCountedObject<CAutoHandle<void *>>::Release(v2);
    else
      return (volatile signed __int32 **)v3();
  }
  return result;
}
