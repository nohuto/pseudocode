/*
 * XREFs of ?SetWindowBand@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@0K@Z @ 0x18006E7C0
 * Callers:
 *     ?SetBand@CFrameApplicationPresentation@@UEAAJW4ZBID@@@Z @ 0x180036C00 (-SetBand@CFrameApplicationPresentation@@UEAAJW4ZBID@@@Z.c)
 *     ?RaiseTaskbarWindow@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@0H@Z @ 0x18005C170 (-RaiseTaskbarWindow@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@0H@Z.c)
 *     ?_SetAssociatedWindowBandId@CTaskWindow@@AEAAXW4ZBID@@PEBG@Z @ 0x18009A4BC (-_SetAssociatedWindowBandId@CTaskWindow@@AEAAXW4ZBID@@PEBG@Z.c)
 *     ?SetWindowBand@ViewWrapperBase@@UEAAJK@Z @ 0x18011C7C0 (-SetWindowBand@ViewWrapperBase@@UEAAJK@Z.c)
 *     ?PushDesiredZbidToWindow@ViewWrapperBase@@AEAAXXZ @ 0x18011E714 (-PushDesiredZbidToWindow@ViewWrapperBase@@AEAAXXZ.c)
 *     ??0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_MODE@@@Z @ 0x180195424 (--0CDesktopVisibilityChangeSource@CImmersiveMode@@QEAA@PEAUIImmersiveMonitor@@K_N0W4IMM_SYSTEM_M.c)
 * Callees:
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ @ 0x18006E8F4 (-TakeIamAccess@IamAccess@@QEAA-AVSyncIamAccess@1@XZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800C79C0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CPrivilegedPresentationOperations::SetWindowBand(
        CPrivilegedPresentationOperations *this,
        HWND a2,
        HWND a3,
        unsigned int a4)
{
  wil::details *v7; // rcx
  unsigned int LastErrorFailHr; // edi
  RTL_SRWLOCK *v9; // rbx
  volatile int *v10; // rdx
  RTL_SRWLOCK *v12; // [rsp+30h] [rbp+8h] BYREF

  IamAccess::TakeIamAccess(*((_QWORD *)this + 5), &v12);
  if ( (unsigned int)SetWindowBand(a2, a3, a4) )
    LastErrorFailHr = 0;
  else
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7);
  v9 = v12;
  EnableIAMAccess(v12[4].Ptr, 0LL);
  ReleaseSRWLockExclusive(v9 + 5);
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)&v9[3].Ptr + 4), v10) )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))v9->Ptr + 9))(v9, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return LastErrorFailHr;
}
