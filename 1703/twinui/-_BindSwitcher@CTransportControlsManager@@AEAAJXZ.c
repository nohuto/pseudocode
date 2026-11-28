/*
 * XREFs of ?_BindSwitcher@CTransportControlsManager@@AEAAJXZ @ 0x1804A63FC
 * Callers:
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x1804A4190 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 *     ?_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z @ 0x1804A6E44 (-_QueryInitialState@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     WPP_SF_i @ 0x1804A7814 (WPP_SF_i.c)
 */

__int64 __fastcall CTransportControlsManager::_BindSwitcher(CTransportControlsManager *this)
{
  int v1; // ebx
  INowPlayingSessionManager *ptr; // rcx
  unsigned __int16 v4; // dx
  const _GUID *v5; // r8
  unsigned __int64 nCount; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !this->_fIsDataFromShellService )
  {
    ptr = this->_spSessionManager.ptr_;
    if ( ptr )
    {
      v1 = ptr->get_Count(ptr, &nCount);
      if ( v1 < 0 )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Au, WPP_675844feb0973edc94eb4a913bb4f7b0_Traceguids, v1);
        }
      }
      else
      {
        DirectUI::Element::SetLayoutPos(this->_pTCElement->_peButtonSwitch, nCount > 1 ? 2 : -3);
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_i(*((_QWORD *)WPP_GLOBAL_Control + 2), v4, v5, nCount);
        }
      }
    }
  }
  return (unsigned int)v1;
}
