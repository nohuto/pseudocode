/*
 * XREFs of ?Release@CShellFolderView@@UEAAKXZ @ 0x18011DD70
 * Callers:
 *     CShellFolderView_CreateInstance @ 0x18008E5B0 (CShellFolderView_CreateInstance.c)
 *     ??1?$CComPtr@UIDispatch@@@ATL@@QEAA@XZ @ 0x18008F1E4 (--1-$CComPtr@UIDispatch@@@ATL@@QEAA@XZ.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800B44E0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180114210 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x18011D8DC (--$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z.c)
 *     ?Release@CConnectionPoint@@UEAAKXZ @ 0x18011D9A0 (-Release@CConnectionPoint@@UEAAKXZ.c)
 *     ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x18011E180 (-Release@CConnectionPointEnum@@UEAAKXZ.c)
 *     ?Release@CShellFolderView@@W7EAAKXZ @ 0x1801C0C20 (-Release@CShellFolderView@@W7EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBA@EAAKXZ @ 0x1801C0C30 (-Release@CShellFolderView@@WBA@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WBI@EAAKXZ @ 0x1801C0C40 (-Release@CShellFolderView@@WBI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WCI@EAAKXZ @ 0x1801C0C50 (-Release@CShellFolderView@@WCI@EAAKXZ.c)
 *     ?Release@CShellFolderView@@WDI@EAAKXZ @ 0x1801C0C60 (-Release@CShellFolderView@@WDI@EAAKXZ.c)
 * Callees:
 *     ??_ECShellFolderView@@EEAAPEAXI@Z @ 0x18011E060 (--_ECShellFolderView@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFolderView::Release(CShellFolderView *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    CShellFolderView::`vector deleting destructor'(this, 1u);
  return v1;
}
