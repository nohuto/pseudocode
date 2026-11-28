/*
 * XREFs of ?SetFocusState@ViewWrapperBase@@UEAAXW4FocusState@@@Z @ 0x18011C900
 * Callers:
 *     ?OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z @ 0x1801207C0 (-OnShellHookMessage@ViewEventDispatcher@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?CommitImportanceVector@ViewWrapperBase@@IEBAXXZ @ 0x18011DFDC (-CommitImportanceVector@ViewWrapperBase@@IEBAXXZ.c)
 *     ?SetImportanceVectorForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@I@Z @ 0x180125150 (-SetImportanceVectorForView@ViewManagerBridge@@UEAAXPEAUIUnknown@@I@Z.c)
 *     ?Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ @ 0x180172848 (-Instance@ViewManagerInteropTraceLogging@@KAPEAV1@XZ.c)
 *     ?CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z @ 0x180172938 (-CommitImportanceVector_@ViewManagerInteropTraceLogging@@QEAAXKAEBT_RM_ACTIVITY_IMPORTANCE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ViewWrapperBase::SetFocusState(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rsi
  struct IUnknown *v5; // rdx
  ViewManagerBridge *v6; // rcx
  void (__fastcall *v7)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int); // rax
  __int64 v8; // r8
  _DWORD *v9; // rcx
  ViewManagerInteropTraceLogging *v10; // rcx

  v2 = (RTL_SRWLOCK *)(a1 + 136);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 136));
  if ( a2 == 1 )
    *(_DWORD *)(a1 + 56) |= 0x100u;
  else
    *(_DWORD *)(a1 + 56) &= ~0x100u;
  if ( (*(_BYTE *)(a1 + 56) & 0x40) != 0 )
  {
    if ( !a2 )
    {
      *(_WORD *)(a1 + 244) &= ~0x80u;
      ViewWrapperBase::CommitImportanceVector((ViewWrapperBase *)(a1 - 8));
      *(_WORD *)(a1 + 244) |= 0x80u;
      ViewWrapperBase::CommitImportanceVector((ViewWrapperBase *)(a1 - 8));
    }
  }
  else
  {
    *(_WORD *)(a1 + 244) &= ~0x40u;
    *(_WORD *)(a1 + 244) |= (a2 == 1) << 6;
    v5 = *(struct IUnknown **)(a1 + 152);
    if ( v5 )
    {
      v6 = *(ViewManagerBridge **)(*(_QWORD *)(a1 + 128) + 424LL);
      v7 = *(void (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, unsigned int))(*(_QWORD *)v6 + 64LL);
      v8 = *(unsigned int *)(a1 + 244);
      if ( v7 == ViewManagerBridge::SetImportanceVectorForView )
        ViewManagerBridge::SetImportanceVectorForView(v6, v5, v8);
      else
        v7(v6, v5, v8);
      v9 = (_DWORD *)*((_QWORD *)ViewManagerInteropTraceLogging::Instance() + 1);
      if ( v9 )
      {
        if ( *v9 )
        {
          ViewManagerInteropTraceLogging::Instance();
          ViewManagerInteropTraceLogging::CommitImportanceVector_(
            v10,
            *(_DWORD *)(a1 + 108),
            (const union _RM_ACTIVITY_IMPORTANCE *)(a1 + 244));
        }
      }
    }
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
