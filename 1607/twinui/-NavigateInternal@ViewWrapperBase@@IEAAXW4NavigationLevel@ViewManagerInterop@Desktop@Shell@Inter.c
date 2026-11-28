/*
 * XREFs of ?NavigateInternal@ViewWrapperBase@@IEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011C370
 * Callers:
 *     _lambda_c47ade1f6da9dc242cf84ea1f712acdf_::operator() @ 0x180026830 (_lambda_c47ade1f6da9dc242cf84ea1f712acdf_--operator().c)
 *     ?HandleDebounceTimeout@NavigationLevelHelper@LegacyViewWrapper@@AEAAXPEAU_TP_TIMER@@@Z @ 0x1800CADB8 (-HandleDebounceTimeout@NavigationLevelHelper@LegacyViewWrapper@@AEAAXPEAU_TP_TIMER@@@Z.c)
 *     ?SetDesiredNavigationLevel@NavigationLevelHelper@LegacyViewWrapper@@QEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1800CAF18 (-SetDesiredNavigationLevel@NavigationLevelHelper@LegacyViewWrapper@@QEAAXW4NavigationLevel@ViewM.c)
 *     ?v_OnWindowDestroyed@LegacyViewWrapper@@EEAAXXZ @ 0x1800CB420 (-v_OnWindowDestroyed@LegacyViewWrapper@@EEAAXXZ.c)
 *     ?v_SetDesiredNavigationLevel@UAPViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180126A50 (-v_SetDesiredNavigationLevel@UAPViewWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Desktop@S.c)
 *     ??1?$ScopeExitFn@V_lambda_2365a83e9d3eb8161f801aa8031533b2_@@@details@wil@@QEAA@XZ @ 0x1802778DC (--1-$ScopeExitFn@V_lambda_2365a83e9d3eb8161f801aa8031533b2_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180123C00 (-NavigateView@ViewManagerBridge@@UEAAXIW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Intern.c)
 */

void __fastcall ViewWrapperBase::NavigateInternal(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  __int64 v3; // r8
  __int64 v4; // rdx
  void (__fastcall *v5)(__int64, __int64, __int64); // rax
  __int64 v6; // rcx

  if ( a2 != *(_DWORD *)(a1 + 236) )
  {
    v2 = *(_DWORD *)(a1 + 240) == 0;
    *(_DWORD *)(a1 + 236) = a2;
    if ( v2 )
    {
      v3 = a2;
      v4 = *(unsigned int *)(a1 + 116);
      v5 = *(void (__fastcall **)(__int64, __int64, __int64))(**(_QWORD **)(*(_QWORD *)(a1 + 136) + 424LL) + 32LL);
      v6 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 424LL);
      if ( (char *)v5 == (char *)ViewManagerBridge::NavigateView )
        ViewManagerBridge::NavigateView(v6, v4, v3);
      else
        v5(v6, v4, v3);
    }
  }
}
