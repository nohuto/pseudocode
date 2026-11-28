/*
 * XREFs of ?NotifyTraySearchBoxVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x180086430
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CEdgeUiManager::NotifyTraySearchBoxVisibilityChanged(CEdgeUiManager *this, int searchBoxVisibility)
{
  HRESULT v2; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  BOOL Buffer; // [rsp+48h] [rbp+10h] BYREF

  HIDWORD(this->_spCurrentTouchInput.ptr_) = searchBoxVisibility;
  Buffer = searchBoxVisibility != 0;
  v2 = RtlPublishWnfStateData(WNF_SHEL_TRAY_SEARCHBOX_VISIBILITY_CHANGED, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x552u, "shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp", v2);
  return 0LL;
}
