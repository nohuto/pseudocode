/*
 * XREFs of ??1?$unique_ptr@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@U?$default_delete@VCDefaultRingBufferEventStore@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800500F4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180017EE4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$0 @ 0x180056545 (_Microsoft--Diagnostics--CLifetimeManager--InitializeComponent_--_1_--catch$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::CDefaultRingBufferEventStore>::~unique_ptr<Microsoft::Diagnostics::CDefaultRingBufferEventStore>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
