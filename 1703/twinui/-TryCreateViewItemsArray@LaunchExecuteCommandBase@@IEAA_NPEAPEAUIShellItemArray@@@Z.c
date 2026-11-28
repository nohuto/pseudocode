/*
 * XREFs of ?TryCreateViewItemsArray@LaunchExecuteCommandBase@@IEAA_NPEAPEAUIShellItemArray@@@Z @ 0x1801D7934
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x1801B8770 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x1801BABF0 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     _lambda_b1f9cb55853c1e54fd43fdf532f80b83_::operator() @ 0x1801D46D4 (_lambda_b1f9cb55853c1e54fd43fdf532f80b83_--operator().c)
 */

bool __fastcall LaunchExecuteCommandBase::TryCreateViewItemsArray(
        LaunchExecuteCommandBase *this,
        IShellItemArray **shellItemsArray)
{
  LaunchExecuteCommandBase::TryCreateViewItemsArray::__l2::<lambda_b1f9cb55853c1e54fd43fdf532f80b83> lambda; // [rsp+20h] [rbp-18h] BYREF
  IShellItemArray **v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = shellItemsArray;
  lambda.__this = this;
  lambda.shellItemsArray = &v4;
  return (int)lambda_b1f9cb55853c1e54fd43fdf532f80b83_::operator()((void ****)&lambda) >= 0;
}
