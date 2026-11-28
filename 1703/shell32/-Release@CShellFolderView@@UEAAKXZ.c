/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ @ 0x180024030
 * Callers:
 *     CShellFolderView_CreateInstance @ 0x1800230F0 (CShellFolderView_CreateInstance.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180023C2C (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?Release@CConnectionPoint@@UEAAKXZ @ 0x180023CE0 (-Release@CConnectionPoint@@UEAAKXZ.c)
 *     ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x1800243E0 (-Release@CConnectionPointEnum@@UEAAKXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180089704 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?Release@CShellFolderView@@W7EAAKXZ @ 0x18011DCF0 (-Release@CShellFolderView@@W7EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBA@EAAKXZ @ 0x18011DD00 (-Release@CShellFolderView@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBI@EAAKXZ @ 0x18011DD10 (-Release@CShellFolderView@@WBI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WCI@EAAKXZ @ 0x18011DD20 (-Release@CShellFolderView@@WCI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WDI@EAAKXZ @ 0x18011DD30 (-Release@CShellFolderView@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x180024218 (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderView::Release(CShellFolderView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    CShellFolderView::`vector deleting destructor'(this, 1u);
  return v1;
}
