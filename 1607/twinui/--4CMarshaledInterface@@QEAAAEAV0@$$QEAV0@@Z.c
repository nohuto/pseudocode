/*
 * XREFs of ??4CMarshaledInterface@@QEAAAEAV0@$$QEAV0@@Z @ 0x1802719B4
 * Callers:
 *     ??$?0V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@?$CTaskWrapper@V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@Z @ 0x18045EED4 (--$-0V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@-$CTaskWrapper@V_lambda_bf3cb08b7efb8776891318.c)
 *     ??$?0V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@?$CTaskWrapper@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@Z @ 0x1804727D4 (--$-0V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@-$CTaskWrapper@V_lambda_5531723272e186a3bad0ce.c)
 *     ??0?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z @ 0x1804747A0 (--0-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z.c)
 *     ??$?0V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@?$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@Z @ 0x180478F4C (--$-0V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@-$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da.c)
 *     ??$?0V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@?$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@Z @ 0x18051A868 (--$-0V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@-$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

SizeConversionViewInfo **__fastcall CMarshaledInterface::operator=(
        SizeConversionViewInfo **a1,
        SizeConversionViewInfo **a2)
{
  SizeConversionViewInfo *v4; // rcx
  SizeConversionViewInfo *v5; // rax
  SizeConversionViewInfo *v7; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1);
  v4 = 0LL;
  if ( &v7 != a2 )
  {
    v4 = *a2;
    *a2 = 0LL;
  }
  v5 = *a1;
  *a1 = v4;
  v7 = v5;
  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(&v7);
  return a1;
}
