/*
 * XREFs of ?GetPackageFamilyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x1804CF098
 * Callers:
 *     ?GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z @ 0x18036D0F0 (-GetAumid@PenWorkspaceDiscoverBroker@@UEAAJPEBGPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?CheckTileObject@SttExperienceManager@@AEAAJPEAUITileInfo@@PEAGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18044D050 (-CheckTileObject@SttExperienceManager@@AEAAJPEAUITileInfo@@PEAGAEAV-$unique_any_t@V-$unique_stor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UITileInfo2@@@?$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITileInfo2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804CE134 (--$As@UITileInfo2@@@-$ComPtr@UITileInfo@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UITileInfo2.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetPackageFamilyName(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        unsigned __int16 **ppPackageFamilyName)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<ITileInfo2> tile2; // [rsp+30h] [rbp+8h] BYREF

  *ppPackageFamilyName = 0LL;
  tile2.ptr_ = 0LL;
  v3 = Microsoft::WRL::ComPtr<ITileInfo>::As<ITileInfo2>(
         &this->m_tileInfo,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ITileInfo2> >)&tile2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = tile2.ptr_->get_PackageFamilyName(tile2.ptr_, ppPackageFamilyName);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 917;
  }
  else
  {
    v5 = 916;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v5,
    "onecoreuap\\shell\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
    v3);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tile2);
  return v4;
}
