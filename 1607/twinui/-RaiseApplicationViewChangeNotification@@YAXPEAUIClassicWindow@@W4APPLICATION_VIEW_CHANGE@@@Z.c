/*
 * XREFs of ?RaiseApplicationViewChangeNotification@@YAXPEAUIClassicWindow@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x18029799C
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 *     ?SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z @ 0x1800F1A10 (-SetOwner@CClassicWindow@@UEAAXPEAUIClassicWindow@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ @ 0x180175480 (-InternalRelease@-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueViewManagementTask@V_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@CIAMGlobals@@QEAAJV_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@Z @ 0x180296BB8 (--$QueueViewManagementTask@V_lambda_17fa972c2310d7312f81a78f2bb80b5c_@@@CIAMGlobals@@QEAAJV_lamb.c)
 */

unsigned int __fastcall RaiseApplicationViewChangeNotification(__int64 *a1, int a2)
{
  char *v4; // rcx
  __int64 *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 *v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = a1;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v8);
  v6 = a1;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v6);
  v7 = a2;
  CIAMGlobals::QueueViewManagementTask<_lambda_17fa972c2310d7312f81a78f2bb80b5c_>(v4, (__int64)&v6);
  return Microsoft::WRL::ComPtr<IClassicWindow>::InternalRelease(&v8);
}
