/*
 * XREFs of ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180057280
 * Callers:
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x180053EF0 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180054948 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180511630 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x180514790 (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x1805149D8 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x180056ED0 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180057208 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x18005726C (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x180513DC8 (-Pop@CMBMsgFilter@@QEAAHPEAX@Z.c)
 */

void __fastcall CMBMsgFilter::SetContext(void **this, void *a2, int a3)
{
  bool v5; // zf
  BOOL v6; // eax
  struct CMenuBand *TopPtr; // rax
  CToolBand *v8; // rdi
  __int64 v9; // rcx
  CMBMsgFilter *MessageFilter; // rbx

  if ( ((_BYTE)this[65] & 0x20) == 0 )
  {
    if ( a3 )
    {
      v5 = a2 == this[69];
      this[69] = a2;
      v6 = !v5;
    }
    else
    {
      if ( a2 != this[69] )
        return;
      v6 = 1;
    }
    if ( v6 )
    {
      TopPtr = CMBMsgFilter::_GetTopPtr((CMBMsgFilter *)this);
      v8 = TopPtr;
      if ( TopPtr )
      {
        v9 = *((_QWORD *)TopPtr + 34);
        if ( v9 )
        {
          PostMessageW(*(HWND *)(v9 + 32), g_nMBFullCancel, 0LL, 0LL);
          if ( *((_DWORD *)this + 4) )
          {
            MessageFilter = GetMessageFilter();
            while ( (unsigned int)CMBMsgFilter::Pop(MessageFilter, a2) )
              ;
          }
        }
        CToolBand::Release(v8);
      }
    }
  }
}
