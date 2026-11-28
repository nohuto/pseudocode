/*
 * XREFs of ?QuerySizeConstraints@CPrivilegedSizeConstraintsOperations@@EEAAJPEAUHWND__@@@Z @ 0x18006E2D0
 * Callers:
 *     <none>
 * Callees:
 *     ?TakeIamAccess@IamAccess@@QEAA?AVSyncIamAccess@1@XZ @ 0x18006E8F4 (-TakeIamAccess@IamAccess@@QEAA-AVSyncIamAccess@1@XZ.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800C79C0 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CPrivilegedSizeConstraintsOperations::QuerySizeConstraints(
        CPrivilegedSizeConstraintsOperations *this,
        HWND a2)
{
  wil::details *v3; // rcx
  unsigned int LastErrorFailHr; // edi
  RTL_SRWLOCK *v5; // rbx
  volatile int *v6; // rdx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  IamAccess::TakeIamAccess(*((_QWORD *)this + 5), &v8);
  if ( (unsigned int)GetWindowTrackInfoAsync(a2) )
    LastErrorFailHr = 0;
  else
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
  v5 = v8;
  EnableIAMAccess(v8[4].Ptr, 0LL);
  ReleaseSRWLockExclusive(v5 + 5);
  if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)&v5[3].Ptr + 4), v6) )
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))v5->Ptr + 9))(v5, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return LastErrorFailHr;
}
