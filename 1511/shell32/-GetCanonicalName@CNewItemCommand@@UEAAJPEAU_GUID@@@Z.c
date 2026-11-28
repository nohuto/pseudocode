/*
 * XREFs of ?GetCanonicalName@CNewItemCommand@@UEAAJPEAU_GUID@@@Z @ 0x1801826A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemCommand::GetCanonicalName(CNewItemCommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ExplorerNewItemCommand;
  return result;
}
