/*
 * XREFs of ?IsPhoneFolderTile@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA_NXZ @ 0x18058FE98
 * Callers:
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805B8210 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetLegacyPhoneProductId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAU_GUID@@@Z @ 0x18058FCC4 (-GetLegacyPhoneProductId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAU_GUID@@@Z.c)
 */

char __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::IsPhoneFolderTile(OneCoreDataHelpers **this)
{
  char v1; // bl
  __int64 v2; // rax
  struct _GUID v4; // [rsp+30h] [rbp-20h] BYREF

  v1 = 0;
  if ( (int)TileDataLayerItemWrappers::TDLTileInfoHelper::GetLegacyPhoneProductId(this, &v4) >= 0 )
  {
    v2 = *(_QWORD *)&v4.Data1 - 0x4AA0356B5B04B775LL;
    if ( *(_QWORD *)&v4.Data1 == 0x4AA0356B5B04B775LL )
      v2 = *(_QWORD *)v4.Data4 - 0x256EAFF9164F8AALL;
    return v2 == 0;
  }
  return v1;
}
