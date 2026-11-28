/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ @ 0x180026650
 * Callers:
 *     CShellFolderView_CreateInstance @ 0x180025410 (CShellFolderView_CreateInstance.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180026250 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?Release@CConnectionPoint@@UEAAKXZ @ 0x180026300 (-Release@CConnectionPoint@@UEAAKXZ.c)
 *     ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x1800269E0 (-Release@CConnectionPointEnum@@UEAAKXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180068F64 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?Release@CShellFolderView@@W7EAAKXZ @ 0x18011E470 (-Release@CShellFolderView@@W7EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBA@EAAKXZ @ 0x18011E480 (-Release@CShellFolderView@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBI@EAAKXZ @ 0x18011E490 (-Release@CShellFolderView@@WBI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WCI@EAAKXZ @ 0x18011E4A0 (-Release@CShellFolderView@@WCI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WDI@EAAKXZ @ 0x18011E4B0 (-Release@CShellFolderView@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x1800269A8 (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderView::Release(CShellFolderView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    CShellFolderView::`vector deleting destructor'(this, 1u);
  return v1;
}
