/*
 * XREFs of ?GetPickerParameters@CFilePicker@@UEAAJPEAUPICKER_PARAMETERS@@@Z @ 0x18048EF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePicker::GetPickerParameters(CFilePicker *this, struct PICKER_PARAMETERS *a2)
{
  return CPickerParameters::CopyTo((CFilePicker *)((char *)this + 16), a2);
}
