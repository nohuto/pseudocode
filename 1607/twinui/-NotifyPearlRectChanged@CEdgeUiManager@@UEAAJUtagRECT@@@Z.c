/*
 * XREFs of ?NotifyPearlRectChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z @ 0x1801E13F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::NotifyPearlRectChanged(struct tagRECT *this, struct tagRECT *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[26] = *a2;
  return result;
}
