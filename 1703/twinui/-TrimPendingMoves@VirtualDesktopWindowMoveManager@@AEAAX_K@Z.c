/*
 * XREFs of ?TrimPendingMoves@VirtualDesktopWindowMoveManager@@AEAAX_K@Z @ 0x180184B18
 * Callers:
 *     ?MoveWindow@VirtualDesktopWindowMoveManager@@UEAAJPEAUHWND__@@U_GUID@@_K@Z @ 0x180485580 (-MoveWindow@VirtualDesktopWindowMoveManager@@UEAAJPEAUHWND__@@U_GUID@@_K@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardCompareHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardMergeHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@@@QEAAJ_K@Z @ 0x180485804 (-RemoveAt@-$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V-$CTPolicyCo.c)
 */

void __fastcall VirtualDesktopWindowMoveManager::TrimPendingMoves(
        VirtualDesktopWindowMoveManager *this,
        unsigned __int64 currentTime)
{
  unsigned __int64 celem; // rbx
  CCoSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove> > *p_m_pendingMoves; // rsi
  __int64 v5; // rdi
  HRESULT v6; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  celem = this->m_pendingMoves._celem;
  if ( celem )
  {
    p_m_pendingMoves = &this->m_pendingMoves;
    v5 = celem;
    do
    {
      if ( p_m_pendingMoves->_parray[v5 - 1].timestamp + 500 < currentTime )
      {
        v6 = CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::RemoveAt(
               p_m_pendingMoves,
               celem - 1);
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            0x80u,
            "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopwindowmovemanager.cpp",
            v6);
      }
      --v5;
      --celem;
    }
    while ( celem );
  }
}
