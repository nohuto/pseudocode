/*
 * XREFs of ?_IsFullscreenDesktopWindowForeground@CAppTransitionManager@@AEBA_NXZ @ 0x18001E534
 * Callers:
 *     ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E6C8 (-_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveAppl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsMonitorRude@CRudeWindowManager@@UEAAJPEAH@Z @ 0x1800C5700 (-IsMonitorRude@CRudeWindowManager@@UEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall CAppTransitionManager::_IsFullscreenDesktopWindowForeground(IUnknown **this)
{
  __int64 (__fastcall *v2)(CRudeWindowManager *__hidden, int *); // rax
  bool v3; // bl
  int v5; // [rsp+30h] [rbp+8h] BYREF
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(this[19], &IID_IRudeWindowManager, &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c, &ppvOut) >= 0 )
  {
    v2 = *(__int64 (__fastcall **)(CRudeWindowManager *__hidden, int *))(*(_QWORD *)ppvOut + 40LL);
    if ( v2 == CRudeWindowManager::IsMonitorRude )
      CRudeWindowManager::IsMonitorRude((CRudeWindowManager *)ppvOut, &v5);
    else
      v2((CRudeWindowManager *)ppvOut, &v5);
  }
  v3 = v5 != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  return v3;
}
