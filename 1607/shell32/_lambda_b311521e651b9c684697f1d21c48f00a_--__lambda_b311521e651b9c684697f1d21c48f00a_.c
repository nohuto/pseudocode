/*
 * XREFs of _lambda_b311521e651b9c684697f1d21c48f00a_::__lambda_b311521e651b9c684697f1d21c48f00a_ @ 0x1803169CC
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_b311521e651b9c684697f1d21c48f00a_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180316BB0 (--_G-$CTaskWrapper@V_lambda_b311521e651b9c684697f1d21c48f00a_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x180316F90 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 *     SHLaunchPropSheet @ 0x1803173B4 (SHLaunchPropSheet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_b311521e651b9c684697f1d21c48f00a_::__lambda_b311521e651b9c684697f1d21c48f00a_(__int64 *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[1];
  if ( v2 )
    CoTaskMemFree(v2);
  return Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(a1);
}
