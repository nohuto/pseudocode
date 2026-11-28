/*
 * XREFs of ?TileDataLayerLookup_CreateInstance@@YAJPEAUITileDataLayerProvider@@U_GUID@@PEAPEAUITileDataLayerLookup@@@Z @ 0x18007EDB4
 * Callers:
 *     ?RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEAUIImmersivePlacesReader@@PEAUIAppRankProvider@@PEAUITileDataLayerListener@@PEAUITaskbarPinListManager@@PEAUIAppsFolderManager@@PEAUIJumpListProvider@@PEAUIProgramTrackingProvider@@PEAUIViewPinUnpinController@@@Z @ 0x180038844 (-RuntimeClassInitialize@TileDataLayerAppResolverReconciler@@QEAAJPEAUITileDataLayerProvider@@PEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VTileDataLayerLookup@@UITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@@AEAU_GUID@@@Z @ 0x18007EE08 (--$MakeAndInitialize@VTileDataLayerLookup@@UITileDataLayerLookup@@AEAPEAUITileDataLayerProvider@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall TileDataLayerLookup_CreateInstance(
        struct ITileDataLayerProvider *a1,
        struct _GUID *a2,
        struct ITileDataLayerLookup **a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)v6 = a1;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<TileDataLayerLookup,ITileDataLayerLookup,ITileDataLayerProvider * &,_GUID &>(
         a3,
         v6,
         a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFC,
    (__int64)"shell\\shell32\\tiledatalayerlookup.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
