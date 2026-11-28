/*
 * XREFs of ??$Make@VCApplicationTileInformation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCApplicationTileInformation@@@12@XZ @ 0x1803F933C
 * Callers:
 *     ?LoadPreinstallTiles@CPackageInformation@@UEAAJPEBGPEAPEAUIPropertyStore@@IH@Z @ 0x1803FB690 (-LoadPreinstallTiles@CPackageInformation@@UEAAJPEBGPEAPEAUIPropertyStore@@IH@Z.c)
 *     ?SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z @ 0x1803FC4E0 (-SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z.c)
 *     ?_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInformation@@@Z @ 0x1803FE018 (-_CreateAppInfo@CPackageInformation@@AEAAJHPEAUPACKAGE_INFORMATION@1@PEAPEAUIApplicationTileInfo.c)
 *     ?_LoadFromDisk@CPackageInformation@@AEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803FF4F8 (-_LoadFromDisk@CPackageInformation@@AEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1802218CC (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z @ 0x180221A20 (-Attach@-$ComPtr@VCCellArray@@@WRL@Microsoft@@QEAAXPEAVCCellArray@@@Z.c)
 *     ??0CApplicationTileInformation@@QEAA@XZ @ 0x1803F960C (--0CApplicationTileInformation@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CApplicationTileInformation>(_QWORD *a1)
{
  void *v2; // rax
  CApplicationTileInformation *v3; // rax
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new((DirectUI *)0xA8, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v2;
  if ( v2 )
  {
    v3 = CApplicationTileInformation::CApplicationTileInformation((CApplicationTileInformation *)v2);
    Microsoft::WRL::ComPtr<CCellArray>::Attach(a1, (__int64)v3);
    v5 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(&v5);
  return a1;
}
