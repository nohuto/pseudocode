/*
 * XREFs of ?GetPreferredAspectRatioHint@ApplicationViewOperation@@UEAAJPEAUtagSIZE@@@Z @ 0x180025980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewOperation::GetPreferredAspectRatioHint(
        ApplicationViewOperation *this,
        tagSIZE *sizeHint)
{
  *sizeHint = this->m_sizeHint;
  return !this->m_sizeHintSet ? 0x80070490 : 0;
}
