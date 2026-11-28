/*
 * XREFs of ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18010E974
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18010E0A0 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18010ECB0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDUIViewFrame::_ProfferToBrowser(CDUIViewFrame *this, char a2)
{
  if ( a2 )
  {
    if ( !*((_DWORD *)this + 72) )
    {
      *((_DWORD *)this + 72) = 1;
      IUnknown_ProfferService(*((_QWORD *)this + 12), &IID_IFrameManager, (char *)this + 48);
      IUnknown_ProfferService(*((_QWORD *)this + 12), &SID_PerLayoutPropertyBag, (char *)this + 48);
    }
  }
  else if ( *((_DWORD *)this + 72) )
  {
    if ( *((_DWORD *)this + 70) )
      IUnknown_ProfferService(*((_QWORD *)this + 12), &IID_IFrameManager, 0LL);
    if ( *((_DWORD *)this + 71) )
      IUnknown_ProfferService(*((_QWORD *)this + 12), &SID_PerLayoutPropertyBag, 0LL);
    *((_DWORD *)this + 72) = 0;
  }
}
