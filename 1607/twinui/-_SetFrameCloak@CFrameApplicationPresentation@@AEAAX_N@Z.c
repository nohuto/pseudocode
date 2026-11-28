/*
 * XREFs of ?_SetFrameCloak@CFrameApplicationPresentation@@AEAAX_N@Z @ 0x180036B80
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_1ab7f1210d4a2916bb4211d88b774039_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180037140 (-Run@-$CTaskWrapper@V_lambda_1ab7f1210d4a2916bb4211d88b774039_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?Run@?$CTaskWrapper@V_lambda_9547a9903e0d647dceb9847620021a40_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180189330 (-Run@-$CTaskWrapper@V_lambda_9547a9903e0d647dceb9847620021a40_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z @ 0x18006E4A0 (-SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CFrameApplicationPresentation::_SetFrameCloak(CFrameApplicationPresentation *this, char a2)
{
  __int64 v4; // rdx
  PVOID Ptr; // rcx
  _BOOL8 v6; // r8
  void (__fastcall *v7)(PVOID, __int64, _BOOL8); // rax

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = *((_QWORD *)this + 10);
  Ptr = CApplicationManagerUtility::g_pIAMGlobals[15].Ptr;
  v6 = a2 != 0;
  v7 = *(void (__fastcall **)(PVOID, __int64, _BOOL8))(*(_QWORD *)Ptr + 24LL);
  if ( (char *)v7 == (char *)CPrivilegedPresentationOperations::SetShellCloak )
    CPrivilegedPresentationOperations::SetShellCloak(Ptr, v4, v6);
  else
    v7(Ptr, v4, v6);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
}
