/*
 * XREFs of ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x1803F26E0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z @ 0x1803F1F0C (-NeedSearch@CMCJobManager@@QEAAHPEBG@Z.c)
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x1803F27B4 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x1803F2828 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1803F2B6C (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x1803F31E0 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::StartComplete(IUnknown *punk, const unsigned __int16 *a2)
{
  CMCJobManager *v2; // rsi
  __int64 v5; // rcx
  struct IUnknownVtbl *lpVtbl; // rcx
  int started; // edi
  struct IUnknownVtbl *v8; // rax

  v2 = (CMCJobManager *)&punk[11];
  if ( (unsigned int)CMCJobManager::NeedSearch((CMCJobManager *)&punk[11], a2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(v5, &Properties_MultiComplete_Populate_Start);
    lpVtbl = punk[8].lpVtbl;
    if ( lpVtbl )
      (*((void (__fastcall **)(struct IUnknownVtbl *, __int64))lpVtbl->QueryInterface + 6))(lpVtbl, 1LL);
  }
  else
  {
    CMultiComplete::_HidePopup((CMultiComplete *)punk);
  }
  if ( LODWORD(punk[27].lpVtbl)
    || (started = CMCJobManager::StartEnum(v2, (struct IClassFactory *)punk[6].lpVtbl), started >= 0) )
  {
    started = CMCJobManager::StartSearch(v2, punk, (const struct MCENUMRESULTS *)&punk[22], a2);
    if ( started == 1 )
    {
      v8 = punk[25].lpVtbl;
      if ( v8 )
        LODWORD(v8) = v8->QueryInterface;
      if ( (_DWORD)v8 )
        CMultiComplete::_EnsurePopup((CMultiComplete *)punk);
      else
        CMultiComplete::_HidePopup((CMultiComplete *)punk);
    }
  }
  return (unsigned int)started;
}
