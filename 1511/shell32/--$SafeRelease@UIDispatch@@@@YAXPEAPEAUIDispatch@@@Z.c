/*
 * XREFs of ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180117BD4
 * Callers:
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x18001DECC (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x180089DD8 (--1CDefView@@EEAA@XZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18009A978 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x18009E5FC (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x18012F264 (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x180397E10 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x18041A338 (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804B9C58 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x1801180D0 (-Release@CShellFolderView@@UEAAKXZ.c)
 */

unsigned int __fastcall SafeRelease<IDispatch>(CShellFolderView **a1)
{
  CShellFolderView *v1; // rbx
  unsigned int (__fastcall *v2)(CShellFolderView *__hidden); // rdi
  unsigned int result; // eax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CShellFolderView *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CShellFolderView::Release )
      return CShellFolderView::Release(v1);
    else
      return v2(v1);
  }
  return result;
}
