/*
 * XREFs of ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180467270
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITypeAheadSearchHistoryProvider@@U?$InterfaceList@UITypeAheadSearchHistoryProviderTest@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804672A0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITypeAheadSearchHistoryProvider@@U_ea_1804672A0.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITypeAheadSearchHistorySettings@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18046ACD0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITypeAheadSearchHistorySettings@@VNil@Details@W.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@VCNotificationDispatcherBase@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VCNotificationDispatcherBase@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1804804C8 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@VCNotificationDispatcherBase@@U-$InterfaceList@VFtmBas.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804CE800 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileDataLayerProvider@@VNil@Details@WRL@Micros.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall InlineIsEqualGUID(const struct _GUID *a1, const struct _GUID *a2)
{
  return a1->Data1 == a2->Data1
      && *(_DWORD *)&a1->Data2 == *(_DWORD *)&a2->Data2
      && *(_DWORD *)a1->Data4 == *(_DWORD *)a2->Data4
      && *(_DWORD *)&a1->Data4[4] == *(_DWORD *)&a2->Data4[4];
}
