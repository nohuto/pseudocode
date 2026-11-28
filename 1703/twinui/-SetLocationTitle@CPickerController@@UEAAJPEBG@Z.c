/*
 * XREFs of ?SetLocationTitle@CPickerController@@UEAAJPEBG@Z @ 0x1803A18F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::SetLocationTitle(CPickerController *this, const wchar_t *title)
{
  return (*(__int64 (__fastcall **)(int *, const wchar_t *))(*(_QWORD *)&this[-1]._iCurrentItem + 176LL))(
           &this[-1]._iCurrentItem,
           title);
}
