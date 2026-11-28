/*
 * XREFs of ?Detach@?$CSmuggledObject@V?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@@@QEAA?AVCMarshaledInterface@@XZ @ 0x18047EB90
 * Callers:
 *     ??$?0V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@?$CTaskWrapper@V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@Z @ 0x18045EED4 (--$-0V_lambda_bf3cb08b7efb8776891318e15e10cbef_@@@-$CTaskWrapper@V_lambda_bf3cb08b7efb8776891318.c)
 *     ??$?0V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@?$CTaskWrapper@V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@Z @ 0x1804727D4 (--$-0V_lambda_5531723272e186a3bad0ce05c31ea7aa_@@@-$CTaskWrapper@V_lambda_5531723272e186a3bad0ce.c)
 *     ??0?$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z @ 0x1804747A0 (--0-$CSmuggledObject@VCFileSavePickerUIBase@@@@QEAA@$$QEAV0@@Z.c)
 *     ??$?0V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@?$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@Z @ 0x180478F4C (--$-0V_lambda_0a2d047b332e6101fd54da92b14d0a67_@@@-$CTaskWrapper@V_lambda_0a2d047b332e6101fd54da.c)
 *     ??$?0V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@?$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@Z @ 0x18051A868 (--$-0V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@-$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CSmuggledObject<CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>>::Detach(
        _QWORD *a1,
        _QWORD *a2)
{
  *a2 = 0LL;
  if ( a2 != a1 )
  {
    *a2 = *a1;
    *a1 = 0LL;
  }
  a1[1] = 0LL;
  return a2;
}
