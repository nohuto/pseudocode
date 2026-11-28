/*
 * XREFs of ?get_PickerType@CPickerController@@UEAAJPEAW4PICKER_TYPE@@@Z @ 0x1801E8AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::get_PickerType(CPickerController *this, enum PICKER_TYPE *a2)
{
  __int64 result; // rax

  result = 0LL;
  *(_DWORD *)a2 = **((_DWORD **)this + 23);
  return result;
}
