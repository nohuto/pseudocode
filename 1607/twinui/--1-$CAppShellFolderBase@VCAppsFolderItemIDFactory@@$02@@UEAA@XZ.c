/*
 * XREFs of ??1?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAA@XZ @ 0x18026FDD4
 * Callers:
 *     ??_G?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAAPEAXI@Z @ 0x1803E9210 (--_G-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAAPEAXI@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellFolder2@@UIShellFolder@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@UIPersistFolder2@@UIPersistFolder@@UIPersist@@VNil@Details@WRL@Microsoft@@V4567@V4567@V4567@V4567@V4567@V4567@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUpdateIDList@@UIThumbnailHandlerFactory@@UIObjectWithBackReferences@@UIFolderWithSearchRoot@@VNil@Details@23@V8923@V8923@V8923@V8923@@23@V?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UIFolderWithGrepConfiguration@@UISetWrapperFolder@@UIAliasedNamespace@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1803E9288 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$ChainInterfaces@UIShe_ea_1803E9288.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 */

__int64 __fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::~CAppShellFolderBase<CAppsFolderItemIDFactory,3>(
        __int64 a1)
{
  CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)(a1 + 16));
  return CItemIDFactory<APPITEM,1397772353>::~CItemIDFactory<APPITEM,1397772353>(a1);
}
