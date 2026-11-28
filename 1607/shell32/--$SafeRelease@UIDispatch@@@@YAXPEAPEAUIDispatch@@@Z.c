/*
 * XREFs of ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x18011D8DC
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800B9C60 (--1CDefView@@EEAA@XZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18010E868 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180114210 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x180115E60 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x180122D8C (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x1803AEDC0 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x180435784 (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804BD984 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x18011DD70 (-Release@CShellFolderView@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<IDispatch>(CShellFolderView **a1)
{
  CShellFolderView *v1; // rdx
  unsigned int (__fastcall *v2)(CShellFolderView *__hidden); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CShellFolderView *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CShellFolderView::Release )
      CShellFolderView::Release(v1);
    else
      v2(v1);
  }
}
