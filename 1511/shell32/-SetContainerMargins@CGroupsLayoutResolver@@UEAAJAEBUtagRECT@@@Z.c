/*
 * XREFs of ?SetContainerMargins@CGroupsLayoutResolver@@UEAAJAEBUtagRECT@@@Z @ 0x1801866D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CGroupsLayoutResolver::SetContainerMargins(struct tagRECT *this, const struct tagRECT *a2)
{
  __int64 result; // rax

  result = 0LL;
  this[17] = *a2;
  return result;
}
