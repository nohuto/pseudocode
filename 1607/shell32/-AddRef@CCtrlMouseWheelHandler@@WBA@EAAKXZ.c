/*
 * XREFs of ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ @ 0x1801B62C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CCtrlMouseWheelHandler::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 16));
}
