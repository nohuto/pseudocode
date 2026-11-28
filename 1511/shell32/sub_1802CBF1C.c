/*
 * XREFs of sub_1802CBF1C @ 0x1802CBF1C
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1802CC120 (--_E-$CTaskWrapper@V_lambda_045d870b9acb38651bd65ccd43606904_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@@Z @ 0x1802CC3F0 (-LaunchPropSheetOnSTAThread@@YAJPEAUIDataObject@@PEBGAEBU_GUID@@W4TaskOptions@Internal@Windows@@.c)
 *     SHLaunchPropSheet @ 0x1802CC954 (SHLaunchPropSheet.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802CBF1C(__int64 *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[1];
  if ( v2 )
    CoTaskMemFree(v2);
  return Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(a1);
}
