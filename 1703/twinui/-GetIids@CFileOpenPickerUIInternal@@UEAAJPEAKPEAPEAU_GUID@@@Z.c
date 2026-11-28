/*
 * XREFs of ?GetIids@CFileOpenPickerUIInternal@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18037FFC0
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUIBase@@$00@WRL@Microsoft@@U?$InterfaceList@UIFileOpenPickerUIInternal@Provider@Pickers@Storage@Windows@@U?$InterfaceList@U?$CloakedIid@UIHostedViewEventSink@@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801344B0 (-GetIids@-$RuntimeClass@U-$InterfaceList@U-$MixIn@VCFileOpenPickerUIInternal@@VCFileOpenPickerUI.c)
 *     ?GetIids@CFileOpenPickerUIInternal@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801344C0 (-GetIids@CFileOpenPickerUIInternal@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileOpenPickerUIInternal@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180134600 (-GetIids@CFileOpenPickerUIInternal@@WDA@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 *     ?GetIids@CFileOpenPickerUIInternal@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180134610 (-GetIids@CFileOpenPickerUIInternal@@WDI@EAAJPEAKPEAPEAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerUIInternal::GetIids(
        CFileOpenPickerUIInternal *this,
        unsigned int *iidCount,
        _GUID **iids)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *iids = 0LL;
  *iidCount = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x40uLL);
  if ( v6 )
  {
    *v6 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
    v6[1] = GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d;
    v6[2] = GUID_00000038_0000_0000_c000_000000000046;
    v6[3] = GUID_6968c9cf_54cb_47e1_b986_e2080af8647c;
    *iidCount = 4;
    *iids = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
