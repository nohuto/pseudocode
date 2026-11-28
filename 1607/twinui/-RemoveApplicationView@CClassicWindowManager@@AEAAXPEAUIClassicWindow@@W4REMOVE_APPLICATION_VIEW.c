/*
 * XREFs of ?RemoveApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z @ 0x1800EEE44
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@@Z @ 0x1800EF130 (-_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOpti.c)
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@Z @ 0x1800F3DC0 (--$QueueViewManagementTask@V_lambda_01ecc1ce60960621f93f7968cdbd2e3b_@@@CIAMGlobals@@QEAAJV_lamb.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CClassicWindowManager::RemoveApplicationView(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  v7 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v7);
  v8 = a3;
  CIAMGlobals::QueueViewManagementTask<_lambda_01ecc1ce60960621f93f7968cdbd2e3b_>(v5, &v7);
  return Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v9);
}
