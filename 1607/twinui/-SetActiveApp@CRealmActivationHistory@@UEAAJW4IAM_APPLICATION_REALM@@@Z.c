/*
 * XREFs of ?SetActiveApp@CRealmActivationHistory@@UEAAJW4IAM_APPLICATION_REALM@@@Z @ 0x180052F90
 * Callers:
 *     ?DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18004EDD0 (-DismissStartAndCortana@XamlLauncherState@@UEAAXW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z.c)
 *     ?OnCortanaDismissRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18004FE30 (-OnCortanaDismissRequested@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shel.c)
 * Callees:
 *     ?SetActiveApp@CApplicationManager@@UEAAJW4IAM_APPLICATION_REALM@@PEAUHWND__@@@Z @ 0x18000DD00 (-SetActiveApp@CApplicationManager@@UEAAJW4IAM_APPLICATION_REALM@@PEAUHWND__@@@Z.c)
 *     ?_TrySwitchToMarkedWindow@CRealmActivationHistory@@AEAAJXZ @ 0x180052EA4 (-_TrySwitchToMarkedWindow@CRealmActivationHistory@@AEAAJXZ.c)
 *     ?_GetRealmForActivation@CRealmActivationHistory@@AEAA?AUREALM_ACTIVATION@@W4IAM_APPLICATION_REALM@@@Z @ 0x180052EFC (-_GetRealmForActivation@CRealmActivationHistory@@AEAA-AUREALM_ACTIVATION@@W4IAM_APPLICATION_REAL.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureLauncher@CRealmActivationHistory@@AEAAJXZ @ 0x1802A3830 (-_EnsureLauncher@CRealmActivationHistory@@AEAAJXZ.c)
 */

__int64 __fastcall CRealmActivationHistory::SetActiveApp(__int64 a1, int a2)
{
  unsigned int v4; // ebp
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, int, HWND); // rax
  __int64 result; // rax
  unsigned int v8; // edi
  int v9; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v10[4]; // [rsp+28h] [rbp-30h] BYREF

  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  v4 = *CRealmActivationHistory::_GetRealmForActivation(a1 - 56, v10, a2);
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  switch ( v4 )
  {
    case 1u:
    case 2u:
      v5 = *(_QWORD *)(a1 + 304);
      v6 = *(__int64 (__fastcall **)(__int64, int, HWND))(*(_QWORD *)v5 + 120LL);
      if ( v6 == CApplicationManager::SetActiveApp )
        return CApplicationManager::SetActiveApp(v5, v4, 0LL);
      else
        return v6(v5, v4, 0LL);
    case 4u:
      result = CRealmActivationHistory::_EnsureLauncher((CRealmActivationHistory *)(a1 - 56));
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 312) + 56LL))(*(_QWORD *)(a1 + 312), &v9);
        if ( (int)result >= 0 )
        {
          if ( !v9 )
          {
            v8 = a2 & 0xFFFFFFFB;
            return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v8);
          }
          return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 312) + 72LL))(*(_QWORD *)(a1 + 312));
        }
      }
      break;
    case 8u:
      result = CRealmActivationHistory::_TrySwitchToMarkedWindow((CRealmActivationHistory *)(a1 - 56));
      if ( (int)result < 0 )
      {
        v8 = a2 & 0xFFFFFFF7;
        return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, v8);
      }
      break;
    default:
      return 2147647531LL;
  }
  return result;
}
