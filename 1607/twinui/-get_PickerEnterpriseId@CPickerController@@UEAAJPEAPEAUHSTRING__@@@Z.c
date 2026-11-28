/*
 * XREFs of ?get_PickerEnterpriseId@CPickerController@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18048A960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerController::get_PickerEnterpriseId(CPickerController *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsDuplicateString(*(HSTRING *)(*((_QWORD *)this + 23) + 176LL), a2);
}
