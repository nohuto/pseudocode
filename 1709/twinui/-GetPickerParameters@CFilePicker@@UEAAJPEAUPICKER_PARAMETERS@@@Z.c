/*
 * XREFs of ?GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z @ 0x180373230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetPickerParameters(CFilePicker *this, PICKER_PARAMETERS *pParams)
{
  return CPickerParameters::CopyTo(
           (const PICKER_PARAMETERS *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow> >,
           pParams);
}
