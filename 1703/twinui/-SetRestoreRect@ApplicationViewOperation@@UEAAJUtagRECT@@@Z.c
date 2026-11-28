/*
 * XREFs of ?SetRestoreRect@ApplicationViewOperation@@UEAAJUtagRECT@@@Z @ 0x1800CE430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::SetRestoreRect(ApplicationViewOperation *this, tagRECT *rcRestore)
{
  tagRECT v2; // xmm0
  __int64 result; // rax

  v2 = *rcRestore;
  this->m_isRestoreRectSet = 1;
  result = 0LL;
  this->m_restoreRect = v2;
  return result;
}
