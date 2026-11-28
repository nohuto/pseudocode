/*
 * XREFs of ??1?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x180272ADC
 * Callers:
 *     _CWin32ApplicationView::GetPosition_::_1_::dtor$2 @ 0x1801F1A10 (_CWin32ApplicationView--GetPosition_--_1_--dtor$2.c)
 *     _ShellPositionerHelpers::PerformCallbackOnView__lambda_15a58314189a8a32e7422e6e175f4aab____::_1_::dtor$1 @ 0x1801F9FEB (_ShellPositionerHelpers--PerformCallbackOnView__lambda_15a58314189a8a32e7422e6e175f_ea_1801F9FEB.c)
 *     _ShellPositionerHelpers::PerformCallbackOnView__lambda_d40dd3ca7afd17f1282750c69427cf77____::_1_::dtor$1 @ 0x180299EB4 (_ShellPositionerHelpers--PerformCallbackOnView__lambda_d40dd3ca7afd17f1282750c69427_ea_180299EB4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IShellPositionerProxy>::~ComPtr<IShellPositionerProxy>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(a1);
}
