/*
 * XREFs of ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x18047F910
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z @ 0x18047F0E4 (-NeedSearch@CMCJobManager@@QEAAHPEBG@Z.c)
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x18047F9EC (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x18047FA68 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18047FDCC (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18048042C (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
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
