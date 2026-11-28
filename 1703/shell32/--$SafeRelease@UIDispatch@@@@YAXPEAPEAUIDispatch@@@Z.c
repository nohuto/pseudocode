/*
 * XREFs of ??$SafeRelease@UIDispatch@@@@YAXPEAPEAUIDispatch@@@Z @ 0x180023C2C
 * Callers:
 *     ?_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z @ 0x18000B1B4 (-_ConnectToView@CPreviewThumbnailInner@@AEAAJH@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x18003F068 (--1CDefView@@EEAA@XZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x18007BBC4 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x180089704 (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_ConnectToView@ViewControl@@AEAAJH@Z @ 0x1800DF87C (-_ConnectToView@ViewControl@@AEAAJH@Z.c)
 *     ?InitNew@CAutomationCM@@UEAAJXZ @ 0x180319740 (-InitNew@CAutomationCM@@UEAAJXZ.c)
 *     ?_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ @ 0x1803A82F8 (-_OnDestroy@CManageLibraryLocationBase@@IEAAXXZ.c)
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x18043D73C (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     ?Release@CShellFolderView@@UEAAKXZ @ 0x180024030 (-Release@CShellFolderView@@UEAAKXZ.c)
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
