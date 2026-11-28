/*
 * XREFs of ?GetIids@CPlayToTarget@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x1803FCC90
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$InterfaceList@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180136F60 (-GetIids@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@UIPlayToTarget.c)
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIPlayToTarget@Internal@PlayTo@Media@Windows@@U?$InterfaceList@U?$CloakedIid@UIPlayToCapabilitiesView@Internal@PlayTo@Media@Windows@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIPlayToTargetInternal@Internal@PlayTo@Media@Windows@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180136F70 (-GetIids@-$RuntimeClass@U-$InterfaceList@VFtmBase@WRL@Microsoft@@U-$InterfaceList@U_ea_180136F70.c)
 *     ?GetIids@CPlayToTarget@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180136F80 (-GetIids@CPlayToTarget@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayToTarget::GetIids(CPlayToTarget *this, unsigned int *iidCount, _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_6156dcf0_5a24_4b0b_b3cb_2f5fc8d6e4f7;
    *iidCount = 3;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
