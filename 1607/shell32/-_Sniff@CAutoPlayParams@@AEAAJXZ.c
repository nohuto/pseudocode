/*
 * XREFs of ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x1803073B0
 * Callers:
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1803042F8 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DestroyCallback@?$CDPA_Base@V?$CLinkedWalk@VCIDLNode@@@@V?$CTContainer_PolicyUnOwned@V?$CLinkedWalk@VCIDLNode@@@@@@@@QEAAXP6AHPEAV?$CLinkedWalk@VCIDLNode@@@@PEAX@Z1@Z @ 0x18025BDAC (-DestroyCallback@-$CDPA_Base@V-$CLinkedWalk@VCIDLNode@@@@V-$CTContainer_PolicyUnOwned@V-$CLinked.c)
 *     ?_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z @ 0x18030611C (-_IsAutoplayAllowed@CAutoPlayParams@@AEAAHKK@Z.c)
 *     ?_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z @ 0x18030695C (-_ParseIntent@CAutoPlayParams@@AEAAXPEBG0@Z.c)
 *     ?_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z @ 0x1803074F8 (-_SniffPath@CAutoPlayParams@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CAutoPlayParams::_Sniff(CAutoPlayParams *this)
{
  unsigned int v1; // ebp
  HDPA *v3; // rdi
  const unsigned __int16 *v4; // r8
  HDPA v5; // rax
  int IsAutoplayAllowed; // eax
  __int64 *v7; // rcx
  bool v8; // zf
  __int64 v9; // rax
  __int64 v10; // rcx
  int i; // esi
  _DWORD *v12; // rax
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
          v12 = *v3;
          if ( *v3 )
            LODWORD(v12) = *v12;
          if ( i >= (int)v12 )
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
    CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
      (struct _DPA **)this + 11,
      (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
    CDPA_Base<CLinkedWalk<CIDLNode>,CTContainer_PolicyUnOwned<CLinkedWalk<CIDLNode>>>::DestroyCallback(
      (struct _DPA **)this + 12,
      (int (__stdcall *)(void *, void *))DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>);
  }
  IsAutoplayAllowed = CAutoPlayParams::_IsAutoplayAllowed(this, *((_DWORD *)this + 4), 0x40000000);
  v7 = (__int64 *)*((_QWORD *)this + 7);
  v8 = IsAutoplayAllowed == 0;
  v9 = *v7;
  if ( v8 )
    (*(void (**)(void))(v9 + 80))();
  else
    (*(void (__fastcall **)(__int64 *, _QWORD))(v9 + 72))(v7, *((unsigned int *)this + 4));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v10, &Shell32_AutoPlay_Sniff_Stop);
  return v1;
}
