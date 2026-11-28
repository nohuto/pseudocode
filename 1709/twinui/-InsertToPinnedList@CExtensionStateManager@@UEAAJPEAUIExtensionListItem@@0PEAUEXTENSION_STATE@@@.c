/*
 * XREFs of ?InsertToPinnedList@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@0PEAUEXTENSION_STATE@@@Z @ 0x180485C40
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ??$_InsertAt@AEBUEXTENSION_STATE@@@?$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@V?$CSimpleArrayStandardMergeHelper@UEXTENSION_STATE@@@@@@QEAAJAEBUEXTENSION_STATE@@_K@Z @ 0x1804837C4 (--$_InsertAt@AEBUEXTENSION_STATE@@@-$CTSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V-$CTPolicyCoTas.c)
 *     ?GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z @ 0x1804856A0 (-GetExtensionState@CExtensionStateManager@@UEAAJPEAUIExtensionListItem@@PEAUEXTENSION_STATE@@@Z.c)
 *     ?_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z @ 0x180486EF4 (-_GetExtensionIdFromExtensionItem@@YAJPEAUIExtensionListItem@@PEAVString@Internal@Windows@@@Z.c)
 *     ?_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@PEAUIExtensionListItem@@@Z @ 0x180488230 (-_LoadSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 *     ?_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV?$CCoSimpleArray@UEXTENSION_STATE@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UEXTENSION_STATE@@@@@@@Z @ 0x18048899C (-_SaveSortedPinnedList@CExtensionStateManager@@AEAAJPEAV-$CCoSimpleArray@UEXTENSION_STATE@@$0PPP.c)
 */

__int64 __fastcall CExtensionStateManager::InsertToPinnedList(
        CExtensionStateManager *this,
        IExtensionListItem *pExt,
        IExtensionListItem *pExtBefore,
        EXTENSION_STATE *pNewState)
{
  EXTENSION_STATE *v4; // rdi
  signed int ExtensionState; // ebx
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  PCWSTR StringRawBuffer; // rax
  EXTENSION_STATE *v12; // rdx
  signed __int64 v13; // rax
  int v14; // r8d
  int v15; // ecx
  __int64 v16; // rcx
  EXTENSION_STATE *p_state; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  Windows::Internal::String strExtensionId; // [rsp+20h] [rbp-E0h] BYREF
  CCoSimpleArray<EXTENSION_STATE,4294967294,CSimpleArrayStandardCompareHelper<EXTENSION_STATE> > rgStates; // [rsp+28h] [rbp-D8h] BYREF
  EXTENSION_STATE state; // [rsp+50h] [rbp-B0h] BYREF

  v4 = pNewState;
  if ( pNewState )
  {
    memset_0(pNewState, 0, sizeof(EXTENSION_STATE));
    v4->dwPinnedOrder = -1;
  }
  ExtensionState = CExtensionStateManager::GetExtensionState(this, pExt, &state);
  if ( ExtensionState >= 0 )
  {
    ExtensionState = (state.dwState & 2) != 0 ? 0x8000FFFF : 0;
    if ( (state.dwState & 2) == 0 )
    {
      memset(&rgStates, 0, sizeof(rgStates));
      ExtensionState = CExtensionStateManager::_LoadSortedPinnedList(this, &rgStates, pExt);
      if ( ExtensionState >= 0 )
      {
        state.dwState |= 1u;
        if ( pExtBefore )
        {
          strExtensionId._hstring = 0LL;
          ExtensionState = _GetExtensionIdFromExtensionItem(pExtBefore, &strExtensionId);
          if ( ExtensionState >= 0 )
          {
            v9 = 0LL;
            ExtensionState = -2147023728;
            if ( rgStates._celem )
            {
              v10 = 0LL;
              while ( 1 )
              {
                StringRawBuffer = WindowsGetStringRawBuffer(strExtensionId._hstring, 0LL);
                v12 = &rgStates._parray[v10];
                v13 = (char *)StringRawBuffer - (char *)&rgStates._parray[v10];
                do
                {
                  v14 = *(unsigned __int16 *)((char *)v12->szExtensionId + v13);
                  v15 = v12->szExtensionId[0] - v14;
                  if ( v15 )
                    break;
                  v12 = (EXTENSION_STATE *)((char *)v12 + 2);
                }
                while ( v14 );
                if ( !v15 )
                  break;
                ++v9;
                ++v10;
                if ( v9 >= rgStates._celem )
                  goto LABEL_18;
              }
              state.dwPinnedOrder = v9 + 1;
              ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InsertAt<EXTENSION_STATE const &>(
                                 &rgStates,
                                 &state,
                                 v9 + 1);
            }
          }
LABEL_18:
          if ( strExtensionId._hstring )
            WindowsDeleteString(strExtensionId._hstring);
        }
        else
        {
          state.dwPinnedOrder = 0;
          ExtensionState = CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE>>::_InsertAt<EXTENSION_STATE const &>(
                             &rgStates,
                             &state,
                             0LL);
        }
        if ( ExtensionState >= 0 )
          ExtensionState = CExtensionStateManager::_SaveSortedPinnedList(this, &rgStates);
      }
      CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(&rgStates);
    }
    if ( ExtensionState >= 0 && v4 )
    {
      v16 = 4LL;
      p_state = &state;
      do
      {
        v18 = *(_OWORD *)&p_state->szExtensionId[8];
        *(_OWORD *)v4->szExtensionId = *(_OWORD *)p_state->szExtensionId;
        v19 = *(_OWORD *)&p_state->szExtensionId[16];
        *(_OWORD *)&v4->szExtensionId[8] = v18;
        v20 = *(_OWORD *)&p_state->szExtensionId[24];
        *(_OWORD *)&v4->szExtensionId[16] = v19;
        v21 = *(_OWORD *)&p_state->szExtensionId[32];
        *(_OWORD *)&v4->szExtensionId[24] = v20;
        v22 = *(_OWORD *)&p_state->szExtensionId[40];
        *(_OWORD *)&v4->szExtensionId[32] = v21;
        v23 = *(_OWORD *)&p_state->szExtensionId[48];
        *(_OWORD *)&v4->szExtensionId[40] = v22;
        v24 = *(_OWORD *)&p_state->szExtensionId[56];
        p_state = (EXTENSION_STATE *)((char *)p_state + 128);
        *(_OWORD *)&v4->szExtensionId[48] = v23;
        v4 = (EXTENSION_STATE *)((char *)v4 + 128);
        *(_OWORD *)&v4[-1].szExtensionId[256] = v24;
        --v16;
      }
      while ( v16 );
      *(_OWORD *)v4->szExtensionId = *(_OWORD *)p_state->szExtensionId;
    }
  }
  return (unsigned int)ExtensionState;
}
