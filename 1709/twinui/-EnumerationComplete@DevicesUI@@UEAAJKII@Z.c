/*
 * XREFs of ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1804B2F10
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1804B5258 (-_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 *     ?_PrintHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1804B5A10 (-_PrintHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804B677C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x1804B9760 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 */

__int64 __fastcall DevicesUI::EnumerationComplete(
        DevicesUI *this,
        unsigned int dwCookie,
        unsigned int cVisibleDevices,
        unsigned int cHiddenDevices)
{
  unsigned int v7; // edx

  CCollapsibleDeviceList::NotifyEnumerationComplete((CCollapsibleDeviceList *)this->_hgDisplayNode);
  if ( this->_iIndex == 1 )
  {
    DevicesUI::_PrintHandleEnumerationComplete((DevicesUI *)((char *)this - 432), v7, cVisibleDevices, cHiddenDevices);
  }
  else if ( this->_iIndex == 2 )
  {
    DevicesUI::_PlayToHandleEnumerationComplete((DevicesUI *)((char *)this - 432), v7, cVisibleDevices, cHiddenDevices);
  }
  *((_BYTE *)this->_spszSourceAppID._psz + 12) = 1;
  *(_DWORD *)(*((_QWORD *)&this[-1]._peInitialFocus + 86) + 8LL) = cHiddenDevices;
  *(_DWORD *)(*((_QWORD *)&this[-1]._peInitialFocus + 86) + 4LL) = cVisibleDevices;
  DevicesUI::_SyncUIToState((DevicesUI *)((char *)this - 432));
  return 0LL;
}
