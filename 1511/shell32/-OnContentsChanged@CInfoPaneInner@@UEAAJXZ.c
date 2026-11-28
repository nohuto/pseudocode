/*
 * XREFs of ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ @ 0x18001C830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoPaneInner::OnContentsChanged(CInfoPaneInner *this)
{
  return CInfoPaneInner::_SetText((CInfoPaneInner *)((char *)this - 224));
}
