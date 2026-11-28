/*
 * XREFs of ?GetClassID@CControlPanelCategoryFolder@@UEAAJPEAU_GUID@@@Z @ 0x1800D3DF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelCategoryFolder::GetClassID(CControlPanelCategoryFolder *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ControlPanelCategory;
  return result;
}
