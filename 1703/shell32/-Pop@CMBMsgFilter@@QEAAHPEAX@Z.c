/*
 * XREFs of ?Pop@CMBMsgFilter@@QEAAHPEAX@Z @ 0x180497048
 * Callers:
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800C20F0 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x180497C10 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x18002E750 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x1804972CC (-SetHook@CMBMsgFilter@@QEAAXHH@Z.c)
 */

__int64 __fastcall CMBMsgFilter::Pop(CMBMsgFilter *this, void *a2)
{
  unsigned int v2; // edi
  unsigned int v4; // esi
  CToolBand **v5; // r14

  v2 = 0;
  if ( a2 == *((void **)this + 69) && *(_QWORD *)this )
  {
    v4 = *((_DWORD *)this + 4) - 1;
    v5 = (CToolBand **)(*((_QWORD *)this + 3) + 48LL * (int)v4);
    if ( *v5 )
    {
      CToolBand::Release(*v5);
      *v5 = 0LL;
    }
    FDSA_DeleteItem((char *)this + 16, v4);
    if ( !v4 )
    {
      if ( (*((_BYTE *)this + 520) & 4) != 0 )
        CMBMsgFilter::SetHook(this, 0, 0);
      *((_DWORD *)this + 130) &= 0xFFFFFFFC;
      if ( *((_QWORD *)this + 1) && GetCapture() == *((HWND *)this + 1) )
        ReleaseCapture();
      *((_QWORD *)this + 1) = 0LL;
    }
    return v4;
  }
  return v2;
}
