/*
 * XREFs of ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x1803FE434
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180005360 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803FB540 (-LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z.c)
 *     ?Revert@CPackageInformation@@UEAAJXZ @ 0x1803FC1D0 (-Revert@CPackageInformation@@UEAAJXZ.c)
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x1803FF188 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180401520 (-_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z @ 0x1803FA6AC (-GetPackageTilesFolder@@YAJPEBGPEAPEAUICachedFolderPath@@@Z.c)
 */

__int64 __fastcall CPackageInformation::_EnsurePackageTilesFolder(CPackageInformation *this)
{
  struct ICachedFolderPath **v1; // rbx
  __int64 result; // rax

  v1 = (struct ICachedFolderPath **)((char *)this + 152);
  result = 0LL;
  if ( !*((_QWORD *)this + 19) )
  {
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 19);
    return GetPackageTilesFolder(*((const unsigned __int16 **)this + 8), v1);
  }
  return result;
}
