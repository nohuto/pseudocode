/*
 * XREFs of ?GetUnitType@CCommonParentUndoUnit@@UEAAJPEAU_GUID@@PEAJ@Z @ 0x1801783A0
 * Callers:
 *     ?GetUnitType@CCommonParentUndoUnit@@WBA@EAAJPEAU_GUID@@PEAJ@Z @ 0x1801783C0 (-GetUnitType@CCommonParentUndoUnit@@WBA@EAAJPEAU_GUID@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonParentUndoUnit::GetUnitType(CCommonParentUndoUnit *this, struct _GUID *a2, int *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = GUID_NULL;
  *a3 = 0;
  return result;
}
