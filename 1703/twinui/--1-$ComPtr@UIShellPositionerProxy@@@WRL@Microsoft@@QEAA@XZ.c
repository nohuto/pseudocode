/*
 * XREFs of ??1?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x1801890AC
 * Callers:
 *     _ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df____::_1_::dtor$1 @ 0x18013F951 (_ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5b_ea_18013F951.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IShellPositionerProxy>::~ComPtr<IShellPositionerProxy>(
        Microsoft::WRL::ComPtr<IShellPositionerProxy> *this)
{
  Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(this);
}
