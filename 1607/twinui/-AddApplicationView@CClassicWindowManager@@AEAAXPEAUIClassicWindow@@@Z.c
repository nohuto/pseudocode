/*
 * XREFs of ?AddApplicationView@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x18026F5C4
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueViewManagementTask@V_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@CIAMGlobals@@QEAAJV_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@Z @ 0x1802736B0 (--$QueueViewManagementTask@V_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@CIAMGlobals@@QEAAJV_lamb.c)
 */

void __fastcall CClassicWindowManager::AddApplicationView(CClassicWindowManager *this, struct IClassicWindow *a2)
{
  __int64 v3; // rcx
  CClassicWindowManager *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = this;
  v5 = (__int64 *)a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v5);
  v4 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v4);
  CIAMGlobals::QueueViewManagementTask<_lambda_2dd20bac4e5d2f5df658143d4108a795_>(v3, &v4);
  Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v5);
}
