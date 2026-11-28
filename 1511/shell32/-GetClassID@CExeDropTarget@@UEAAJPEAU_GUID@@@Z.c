/*
 * XREFs of ?GetClassID@CExeDropTarget@@UEAAJPEAU_GUID@@@Z @ 0x180178E20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExeDropTarget::GetClassID(CExeDropTarget *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ExeDropTarget;
  return result;
}
