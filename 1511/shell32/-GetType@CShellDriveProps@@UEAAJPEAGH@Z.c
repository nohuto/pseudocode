/*
 * XREFs of ?GetType@CShellDriveProps@@UEAAJPEAGH@Z @ 0x1802C7CC0
 * Callers:
 *     <none>
 * Callees:
 *     GetStringProperty @ 0x1800CB9A0 (GetStringProperty.c)
 */

__int64 __fastcall CShellDriveProps::GetType(CControlPanelFolder **this, unsigned __int16 *a2, UINT a3)
{
  return GetStringProperty(this[2], this[3], &PKEY_ItemTypeText, a2, a3);
}
