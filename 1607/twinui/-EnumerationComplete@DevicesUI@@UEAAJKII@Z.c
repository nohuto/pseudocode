/*
 * XREFs of ?EnumerationComplete@DevicesUI@@UEAAJKII@Z @ 0x1805B6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1805B9374 (-_PlayToHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 *     ?_PrintHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z @ 0x1805B9B54 (-_PrintHandleEnumerationComplete@DevicesUI@@AEAAXKII@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805BA870 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x1805BD950 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 */

__int64 __fastcall DevicesUI::EnumerationComplete(
        CCollapsibleDeviceList **this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v7; // edx

  CCollapsibleDeviceList::NotifyEnumerationComplete(this[1]);
  if ( *((_DWORD *)this + 6) == 1 )
  {
    DevicesUI::_PrintHandleEnumerationComplete((DevicesUI *)(this - 54), v7, a3, a4);
  }
  else if ( *((_DWORD *)this + 6) == 2 )
  {
    DevicesUI::_PlayToHandleEnumerationComplete((DevicesUI *)(this - 54), v7, a3, a4);
  }
  *((_BYTE *)this[32] + 12) = 1;
  *((_DWORD *)this[32] + 2) = a4;
  *((_DWORD *)this[32] + 1) = a3;
  DevicesUI::_SyncUIToState((DevicesUI *)(this - 54));
  return 0LL;
}
