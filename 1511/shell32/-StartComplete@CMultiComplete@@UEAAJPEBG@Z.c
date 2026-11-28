/*
 * XREFs of ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x180482CC0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?NeedSearch@CMCJobManager@@QEAAHPEBG@Z @ 0x1804823D4 (-NeedSearch@CMCJobManager@@QEAAHPEBG@Z.c)
 *     ?StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z @ 0x180482DB4 (-StartEnum@CMCJobManager@@QEAAJPEAUIClassFactory@@@Z.c)
 *     ?StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z @ 0x180482E38 (-StartSearch@CMCJobManager@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBG@Z.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x1804831E0 (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 *     ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x1804838A8 (-_HidePopup@CMultiComplete@@AEAAXXZ.c)
 */

__int64 __fastcall CMultiComplete::StartComplete(IUnknown *punk, const unsigned __int16 *a2)
{
  CMCJobManager *v2; // rbp
  struct IUnknownVtbl *lpVtbl; // rsi
  int started; // ebx
  struct IUnknownVtbl *v7; // rax

  v2 = (CMCJobManager *)&punk[11];
  if ( (unsigned int)CMCJobManager::NeedSearch((CMCJobManager *)&punk[11], a2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Properties_MultiComplete_Populate_Start);
    lpVtbl = punk[8].lpVtbl;
    if ( lpVtbl )
      (*((void (__fastcall **)(struct IUnknownVtbl *, __int64))lpVtbl->QueryInterface + 6))(punk[8].lpVtbl, 1LL);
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
      v7 = punk[25].lpVtbl;
      if ( v7 )
        LODWORD(v7) = v7->QueryInterface;
      if ( (_DWORD)v7 )
        CMultiComplete::_EnsurePopup((CMultiComplete *)punk);
      else
        CMultiComplete::_HidePopup((CMultiComplete *)punk);
    }
  }
  return (unsigned int)started;
}
