/*
 * XREFs of ?_MatchId@CCollapsibleDeviceList@@KA_NPEBGPEAVElement@DirectUI@@@Z @ 0x1804F632C
 * Callers:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_ce99182def8ef119cb77ae48c13cad66___ @ 0x1804F4F20 (CCollapsibleDeviceList--_ForEachTile__lambda_ce99182def8ef119cb77ae48c13cad66___.c)
 *     ?SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1804F5A18 (-SelectTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1804F603C (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z @ 0x1804F5FF4 (-_GetDeviceTileID@CCollapsibleDeviceList@@KAJPEAVElement@DirectUI@@PEAPEAG@Z.c)
 */

bool __fastcall CCollapsibleDeviceList::_MatchId(const wchar_t *pszDeviceId, DirectUI::Element *peTile)
{
  bool v2; // di
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strID; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  memset(&strID, 0, sizeof(strID));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strID);
  strID._cchStringData = -1LL;
  strID._cchStringDataCapacity = -1LL;
  if ( (int)CCollapsibleDeviceList::_GetDeviceTileID(peTile, &strID._pszStringData) >= 0
    && pszDeviceId
    && strID._pszStringData )
  {
    v2 = CompareStringOrdinal(pszDeviceId, -1, strID._pszStringData, -1, 0) == 2;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&strID);
  return v2;
}
