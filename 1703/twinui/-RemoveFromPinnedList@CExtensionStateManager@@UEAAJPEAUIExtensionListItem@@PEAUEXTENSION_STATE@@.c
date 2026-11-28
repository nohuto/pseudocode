/*
 * XREFs of ?RemoveFromPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1804BD090
 * Callers:
 *     ?SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z @ 0x1804BD220 (-SetHiddenState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@HPEAUEXTENSION_STATE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1804BBDD0 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z @ 0x1804BF2F0 (-_SaveExtensionState@CExtensionStateManager@@AEAAJPEBUEXTENSION_STATE@@@Z.c)
 */

__int64 __fastcall CExtensionStateManager::RemoveFromPinnedList(
        CExtensionStateManager *this,
        IExtensionListItem *pExt,
        EXTENSION_STATE *pNewState)
{
  EXTENSION_STATE *v3; // rbx
  int ExtensionState; // edx
  __int64 v7; // rcx
  EXTENSION_STATE *p_state; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  EXTENSION_STATE state; // [rsp+20h] [rbp-238h] BYREF

  v3 = pNewState;
  if ( pNewState )
  {
    memset_0(pNewState, 0, sizeof(EXTENSION_STATE));
    v3->dwPinnedOrder = -1;
  }
  ExtensionState = CExtensionStateManager::GetExtensionState(this, pExt, &state);
  if ( ExtensionState >= 0 )
  {
    if ( (state.dwState & 1) != 0 )
    {
      state.dwPinnedOrder = -1;
      state.dwState &= ~1u;
      ExtensionState = CExtensionStateManager::_SaveExtensionState(this, &state);
    }
    if ( ExtensionState >= 0 && v3 )
    {
      v7 = 4LL;
      p_state = &state;
      do
      {
        v9 = *(_OWORD *)&p_state->szExtensionId[8];
        *(_OWORD *)v3->szExtensionId = *(_OWORD *)p_state->szExtensionId;
        v10 = *(_OWORD *)&p_state->szExtensionId[16];
        *(_OWORD *)&v3->szExtensionId[8] = v9;
        v11 = *(_OWORD *)&p_state->szExtensionId[24];
        *(_OWORD *)&v3->szExtensionId[16] = v10;
        v12 = *(_OWORD *)&p_state->szExtensionId[32];
        *(_OWORD *)&v3->szExtensionId[24] = v11;
        v13 = *(_OWORD *)&p_state->szExtensionId[40];
        *(_OWORD *)&v3->szExtensionId[32] = v12;
        v14 = *(_OWORD *)&p_state->szExtensionId[48];
        *(_OWORD *)&v3->szExtensionId[40] = v13;
        v15 = *(_OWORD *)&p_state->szExtensionId[56];
        p_state = (EXTENSION_STATE *)((char *)p_state + 128);
        *(_OWORD *)&v3->szExtensionId[48] = v14;
        v3 = (EXTENSION_STATE *)((char *)v3 + 128);
        *(_OWORD *)&v3[-1].szExtensionId[256] = v15;
        --v7;
      }
      while ( v7 );
      *(_OWORD *)v3->szExtensionId = *(_OWORD *)p_state->szExtensionId;
    }
  }
  return (unsigned int)ExtensionState;
}
