/*
 * XREFs of ?GetVisibility@ApplicationViewOperation@@UEAAJPEAH@Z @ 0x18008CC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetVisibility(ApplicationViewOperation *this, int *pfVisible)
{
  *pfVisible = this->m_visible == TRIBIT_TRUE;
  return this->m_visible == TRIBIT_UNDEFINED ? 0x80070490 : 0;
}
