/*
 * XREFs of ?GetSettingsIdentifier@CPickerController@@UEAAJPEAU_GUID@@@Z @ 0x180485CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerController::GetSettingsIdentifier(CPickerController *this, struct _GUID *a2)
{
  return CPickerStatePersistence::GetUniqueId((CPickerController *)((char *)this + 128), a2);
}
