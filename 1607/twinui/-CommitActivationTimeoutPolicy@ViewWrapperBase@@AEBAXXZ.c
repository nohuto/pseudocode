/*
 * XREFs of ?CommitActivationTimeoutPolicy@ViewWrapperBase@@AEBAXXZ @ 0x18011E0A0
 * Callers:
 *     ?SetActivationTimeoutPolicy@ViewWrapperBase@@UEAAJW4ActivationTimeoutPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D710 (-SetActivationTimeoutPolicy@ViewWrapperBase@@UEAAJW4ActivationTimeoutPolicy@ViewManagerInterop@D.c)
 *     ?ViewCreated@ViewWrapperBase@@UEAAXPEAUIUnknown@@@Z @ 0x18054AB80 (-ViewCreated@ViewWrapperBase@@UEAAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ChangeActivationTimeoutDisabled@ViewManagerBridge@@UEAAXPEAUIUnknown@@_N@Z @ 0x1801250A0 (-ChangeActivationTimeoutDisabled@ViewManagerBridge@@UEAAXPEAUIUnknown@@_N@Z.c)
 *     ??$CommitActivationTimeoutPolicy@AEBIAEBW4ActivationTimeoutPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@ViewManagerInteropTraceLogging@@SAXAEBIAEBW4ActivationTimeoutPolicy@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180128624 (--$CommitActivationTimeoutPolicy@AEBIAEBW4ActivationTimeoutPolicy@ViewManagerInterop@Desktop@She.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ViewWrapperBase::CommitActivationTimeoutPolicy(ViewWrapperBase *this)
{
  struct IUnknown *v1; // r9
  char *v3; // rdi
  bool v4; // dl
  ViewManagerBridge *v5; // rcx
  void (__fastcall *v6)(ViewManagerBridge *__hidden, struct IUnknown *, bool); // rax
  void (__fastcall *v7)(ViewManagerBridge *__hidden, struct IUnknown *, bool); // r8

  v1 = (struct IUnknown *)*((_QWORD *)this + 20);
  if ( v1 )
  {
    v3 = (char *)this + 248;
    v4 = *((_DWORD *)this + 62) == 1;
    v7 = ViewManagerBridge::ChangeActivationTimeoutDisabled;
    v5 = *(ViewManagerBridge **)(*((_QWORD *)this + 17) + 424LL);
    v6 = *(void (__fastcall **)(ViewManagerBridge *__hidden, struct IUnknown *, bool))(*(_QWORD *)v5 + 80LL);
    LOBYTE(v7) = v4;
    if ( v6 == ViewManagerBridge::ChangeActivationTimeoutDisabled )
      ViewManagerBridge::ChangeActivationTimeoutDisabled(v5, v1, v4);
    else
      v6(v5, v1, (bool)v7);
    ViewManagerInteropTraceLogging::CommitActivationTimeoutPolicy<unsigned int const &,enum Windows::Internal::Shell::Desktop::ViewManagerInterop::ActivationTimeoutPolicy const &>(
      (char *)this + 116,
      v3);
  }
}
