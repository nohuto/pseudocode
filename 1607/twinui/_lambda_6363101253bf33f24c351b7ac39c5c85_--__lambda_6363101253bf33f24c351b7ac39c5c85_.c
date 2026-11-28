/*
 * XREFs of _lambda_6363101253bf33f24c351b7ac39c5c85_::__lambda_6363101253bf33f24c351b7ac39c5c85_ @ 0x180274088
 * Callers:
 *     _CImmersiveWindowManager::Set_::_1_::dtor$1 @ 0x1801FB5F9 (_CImmersiveWindowManager--Set_--_1_--dtor$1.c)
 *     _CApplicationManager::GetRunningApplicationsFromPackageId_::_1_::dtor$1 @ 0x18028F158 (_CApplicationManager--GetRunningApplicationsFromPackageId_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_6363101253bf33f24c351b7ac39c5c85_::__lambda_6363101253bf33f24c351b7ac39c5c85_(__int64 a1)
{
  return Microsoft::WRL::ComPtr<IImmersiveApplicationArrayPrivate>::InternalRelease((__int64 *)(a1 + 16));
}
