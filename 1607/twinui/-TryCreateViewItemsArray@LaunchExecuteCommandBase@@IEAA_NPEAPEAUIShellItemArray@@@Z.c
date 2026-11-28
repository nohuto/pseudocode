/*
 * XREFs of ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1802DDEF0
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1802C0D30 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1802C2EC0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     _lambda_72fb85f6fb9a28f65d98a9fbe933da3e_::operator() @ 0x1802DAE40 (_lambda_72fb85f6fb9a28f65d98a9fbe933da3e_--operator().c)
 */

bool __fastcall LaunchExecuteCommandBase::TryCreateViewItemsArray(void ***this, struct IShellItemArray **a2)
{
  void ***v3[3]; // [rsp+20h] [rbp-18h] BYREF
  struct IShellItemArray **v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = a2;
  v3[0] = this;
  v3[1] = (void ***)&v4;
  return (int)lambda_72fb85f6fb9a28f65d98a9fbe933da3e_::operator()(v3) >= 0;
}
