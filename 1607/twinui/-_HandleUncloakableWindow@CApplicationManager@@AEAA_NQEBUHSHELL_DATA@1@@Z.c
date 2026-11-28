/*
 * XREFs of ?_HandleUncloakableWindow@CApplicationManager@@AEAA_NQEBUHSHELL_DATA@1@@Z @ 0x18000D2B0
 * Callers:
 *     ?_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z @ 0x18000D71C (-_HandleWindowCreation@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@@Z.c)
 *     ?OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z @ 0x18007E6F0 (-OnShellHookMessage@CApplicationManager@@UEAAJ_K_J@Z.c)
 * Callees:
 *     ?SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z @ 0x18006E4A0 (-SetShellCloak@CPrivilegedPresentationOperations@@EEAAJPEAUHWND__@@W4_SET_SHELL_CLOAK@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CApplicationManager::_HandleUncloakableWindow(
        CApplicationManager *this,
        const struct CApplicationManager::HSHELL_DATA *const a2)
{
  char v3; // bl
  int v4; // ecx
  unsigned __int16 **v5; // r8
  unsigned __int16 *v6; // rax
  int v7; // r10d
  int v8; // edx
  __int64 v9; // rdx
  PVOID Ptr; // rcx
  void (__fastcall *v11)(PVOID, __int64, _QWORD); // rax
  _QWORD v13[3]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( GetPropW(*((HWND *)a2 + 1), L"SpartanUncloakable") == HANDLE_FLAG_INHERIT )
  {
    v4 = 0;
    v13[0] = L"Microsoft.zMicrosoftEdge_8wekyb3d8bbwe!zMicrosoftEdge";
    v5 = (unsigned __int16 **)v13;
    v13[1] = L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge";
    v13[2] = L"Microsoft.MicrosoftEdgeBeta_8wekyb3d8bbwe!MicrosoftEdgeBeta";
    while ( 1 )
    {
      v6 = *v5;
      do
      {
        v7 = *(unsigned __int16 *)((char *)v6 + *((_QWORD *)a2 + 4) - (_QWORD)*v5);
        v8 = *v6 - v7;
        if ( v8 )
          break;
        ++v6;
      }
      while ( v7 );
      if ( !v8 )
        break;
      ++v4;
      ++v5;
      if ( (unsigned __int64)v4 >= 3 )
        return v3;
    }
    v9 = *((_QWORD *)a2 + 1);
    v3 = 1;
    Ptr = CApplicationManagerUtility::g_pIAMGlobals[15].Ptr;
    v11 = *(void (__fastcall **)(PVOID, __int64, _QWORD))(*(_QWORD *)Ptr + 24LL);
    if ( (char *)v11 == (char *)CPrivilegedPresentationOperations::SetShellCloak )
      CPrivilegedPresentationOperations::SetShellCloak(Ptr, v9, 0LL);
    else
      v11(Ptr, v9, 0LL);
  }
  return v3;
}
