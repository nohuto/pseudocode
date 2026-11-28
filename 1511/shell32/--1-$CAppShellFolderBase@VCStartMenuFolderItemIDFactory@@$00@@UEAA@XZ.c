/*
 * XREFs of ??1?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UEAA@XZ @ 0x18059D8AC
 * Callers:
 *     ??1CStartMenuFolder@@EEAA@XZ @ 0x18059D8D8 (--1CStartMenuFolder@@EEAA@XZ.c)
 *     ??_G?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UEAAPEAXI@Z @ 0x18059D980 (--_G-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@UIUpdateIDList@@UIThumbnailHandlerFactory@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@23@V?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UIAliasedNamespace@@UIObjectWithBackReferences@@UISetWrapperFolder@@UIFolderWithGrepConfiguration@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18059D9B8 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UIShe_ea_18059D9B8.c)
 * Callees:
 *     <none>
 */

void **__fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::~CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>(
        _QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[2];
  a1[2] = 0LL;
  CoTaskMemFree(v2);
  return CItemIDFactory<NSITEM,602722782>::~CItemIDFactory<NSITEM,602722782>(a1);
}
