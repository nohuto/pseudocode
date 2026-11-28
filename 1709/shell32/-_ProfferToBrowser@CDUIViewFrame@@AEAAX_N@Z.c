/*
 * XREFs of ?_ProfferToBrowser@CDUIViewFrame@@AEAAX_N@Z @ 0x18006EE44
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x18006EB70 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18006F0C0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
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
      IUnknown_ProfferService(*((_QWORD *)this + 12), &IID_IFrameManager, (char *)this + 48, (char *)this + 280);
      IUnknown_ProfferService(*((_QWORD *)this + 12), &SID_PerLayoutPropertyBag, (char *)this + 48, (char *)this + 284);
    }
  }
  else if ( *((_DWORD *)this + 72) )
  {
    if ( *((_DWORD *)this + 70) )
      IUnknown_ProfferService(*((_QWORD *)this + 12), &IID_IFrameManager, 0LL, (char *)this + 280);
    if ( *((_DWORD *)this + 71) )
      IUnknown_ProfferService(*((_QWORD *)this + 12), &SID_PerLayoutPropertyBag, 0LL, (char *)this + 284);
    *((_DWORD *)this + 72) = 0;
  }
}
