/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClass@U?$InterfaceList@VViewWrapperBase@@U?$InterfaceList@UILegacyViewWrapper@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@VViewWrapperBase@@U?$InterfaceList@UILegacyViewWrapper@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@123@PEAKPEAPEAU_GUID@@@Z @ 0x180540A5C
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@VViewWrapperBase@@U?$InterfaceList@UILegacyViewWrapper@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180543240 (-GetIids@-$RuntimeClass@U-$InterfaceList@VViewWrapperBase@@U-$InterfaceList@UILegac_ea_180543240.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ViewWrapperBase,Microsoft::WRL::Details::InterfaceList<ILegacyViewWrapper,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>>(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v5; // rax

  *a3 = 0LL;
  *a2 = 0;
  v5 = (GUID *)CoTaskMemAlloc(0x90uLL);
  if ( !v5 )
    return 2147942414LL;
  *v5 = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  v5[1] = GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f;
  v5[2] = GUID_24d7afb3_7eca_48a5_b2ba_1e21c012e15f;
  v5[3] = GUID_52dc4f51_333e_4e4c_b089_72bd9a2293f0;
  v5[4] = GUID_6dcf2e7f_393a_46fd_92b0_0895a7cbab60;
  v5[5] = GUID_05e09815_e232_4cf4_8f2a_e5565368f312;
  v5[6] = GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20;
  v5[7] = GUID_00000038_0000_0000_c000_000000000046;
  v5[8] = GUID_2dd4e662_f456_4daf_aeff_84a1c012e15f;
  *a2 = 9;
  *a3 = v5;
  return 0LL;
}
