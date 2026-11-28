/*
 * XREFs of ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ @ 0x18004FD50
 * Callers:
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180113320 (-DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CInfoPaneInner::OnContentsChanged(CInfoPaneInner *this)
{
  return CInfoPaneInner::_SetText((CInfoPaneInner *)((char *)this - 224));
}
