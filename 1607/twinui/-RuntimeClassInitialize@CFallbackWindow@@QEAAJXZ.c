/*
 * XREFs of ?RuntimeClassInitialize@CFallbackWindow@@QEAAJXZ @ 0x180182C28
 * Callers:
 *     ??$MakeAndInitialize@VCFallbackWindow@@UIFallbackWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIFallbackWindow@@@Z @ 0x1801827EC (--$MakeAndInitialize@VCFallbackWindow@@UIFallbackWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIFall.c)
 * Callees:
 *     ?SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z @ 0x18006E4A0 (-SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z.c)
 *     ?InitializeSpecialWindow@CIAMSpecialWindowBase@@IEAAJPEBUSPECIAL_WINDOW_INIT_DATA@@@Z @ 0x1800BF5B0 (-InitializeSpecialWindow@CIAMSpecialWindowBase@@IEAAJPEBUSPECIAL_WINDOW_INIT_DATA@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFallbackWindow::RuntimeClassInitialize(HWND *this)
{
  __int64 result; // rax
  HWND v3; // rdx
  PVOID Ptr; // rcx
  __int64 (__fastcall *v5)(__int64, HWND, int); // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+30h] [rbp-18h]

  v6[1] = 0LL;
  v6[0] = L"ApplicationManager_ImmersiveShellWindow";
  v7 = 12;
  result = CIAMSpecialWindowBase::InitializeSpecialWindow(
             (CIAMSpecialWindowBase *)(this + 2),
             (const struct SPECIAL_WINDOW_INIT_DATA *)v6);
  if ( (int)result >= 0 )
  {
    SetPropW(this[3], L"UIA_WindowVisibilityOverridden", HANDLE_FLAG_PROTECT_FROM_CLOSE);
    ShowWindow(this[3], 4);
    v3 = this[3];
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[15].Ptr;
    v5 = *(__int64 (__fastcall **)(__int64, HWND, int))(*(_QWORD *)Ptr + 24LL);
    if ( v5 == CPrivilegedPresentationOperations::SetShellCloak )
      return CPrivilegedPresentationOperations::SetShellCloak((__int64)Ptr, v3, 0);
    else
      return v5((__int64)Ptr, v3, 0);
  }
  return result;
}
