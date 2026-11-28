/*
 * XREFs of ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x18025AB4C
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x180257B3C (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800288F4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x1802597E0 (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18025A030 (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x18025ACB0 (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_Sniff(CAutoPlayParams *this)
{
  unsigned int v1; // ebp
  HDPA *v3; // rdi
  const unsigned __int16 *v4; // r8
  HDPA v5; // rax
  struct _DPA *v6; // rcx
  int IsAutoplayAllowed; // eax
  __int64 *v8; // rcx
  bool v9; // zf
  __int64 v10; // rax
  __int64 v11; // rcx
  int i; // esi
  _DWORD *v13; // rax
  const unsigned __int16 *Ptr; // rax

  v1 = 1;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)this, &Shell32_AutoPlay_Sniff_Start);
  if ( !*((_DWORD *)this + 4) && CMtPtLocal::CanUseVolume(*((CMtPtLocal **)this + 6)) )
  {
    v3 = (HDPA *)((char *)this + 88);
    if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 11, 8)
      && CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 12, 8) )
    {
      CAutoPlayParams::_ParseIntent(this, *((PCWSTR *)this + 3), v4);
      v5 = *v3;
      if ( *v3 )
        LODWORD(v5) = *(_DWORD *)v5;
      if ( (_DWORD)v5 )
      {
        for ( i = 0; ; ++i )
        {
          v13 = *v3;
          if ( *v3 )
            LODWORD(v13) = *v13;
          if ( i >= (int)v13 )
            break;
          Ptr = (const unsigned __int16 *)g_pfn_DPA_GetPtr(*v3, i);
          v1 = CAutoPlayParams::_SniffPath(this, Ptr);
        }
      }
      else
      {
        v1 = CAutoPlayParams::_SniffPath(this, *((const unsigned __int16 **)this + 3));
      }
    }
    if ( *v3 )
    {
      g_pfn_DPA_DestroyCallback(*v3, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      *v3 = 0LL;
    }
    v6 = (struct _DPA *)*((_QWORD *)this + 12);
    if ( v6 )
    {
      g_pfn_DPA_DestroyCallback(v6, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      *((_QWORD *)this + 12) = 0LL;
    }
  }
  IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x40000000);
  v8 = (__int64 *)*((_QWORD *)this + 7);
  v9 = IsAutoplayAllowed == 0;
  v10 = *v8;
  if ( v9 )
    (*(void (**)(void))(v10 + 80))();
  else
    (*(void (__fastcall **)(__int64 *, _QWORD))(v10 + 72))(v8, *((unsigned int *)this + 4));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v11, &Shell32_AutoPlay_Sniff_Stop);
  return v1;
}
