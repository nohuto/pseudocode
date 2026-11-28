/*
 * XREFs of ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x18002BD78
 * Callers:
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x18002BB7C (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x18041C440 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     _anonymous_namespace_::GetTargetItem @ 0x1804CB874 (_anonymous_namespace_--GetTargetItem.c)
 *     ?_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1804CBC50 (-_GetContextMenu@CExecuteItem@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

LPBC *__fastcall wil::ShellBindContextHelper::ShellBindContextHelper(LPBC *ppbc, struct IBindCtx *a2)
{
  *ppbc = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppbc);
  CreateBindCtx(0, ppbc);
  return ppbc;
}
