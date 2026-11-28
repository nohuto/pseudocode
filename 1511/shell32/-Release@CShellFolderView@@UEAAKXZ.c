/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ @ 0x1801180D0
 * Callers:
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180084860 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x18009E5FC (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     CShellFolderView_CreateInstance @ 0x180116EB0 (CShellFolderView_CreateInstance.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180117BD4 (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?Release@CConnectionPoint@@UEAAKXZ @ 0x180117CC0 (-Release@CConnectionPoint@@UEAAKXZ.c)
 *     ??_GCConnectionPointEnum@@AEAAPEAXI@Z @ 0x1801184AC (--_GCConnectionPointEnum@@AEAAPEAXI@Z.c)
 *     ?Release@CShellFolderView@@W7EAAKXZ @ 0x180183EF0 (-Release@CShellFolderView@@W7EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBA@EAAKXZ @ 0x180183F00 (-Release@CShellFolderView@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBI@EAAKXZ @ 0x180183F10 (-Release@CShellFolderView@@WBI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WCI@EAAKXZ @ 0x180183F20 (-Release@CShellFolderView@@WCI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WDI@EAAKXZ @ 0x180183F30 (-Release@CShellFolderView@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x1801182F0 (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderView::Release(CShellFolderView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    CShellFolderView::`vector deleting destructor'(this, 1u);
  return v1;
}
