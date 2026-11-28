/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180263160
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVectorView@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@PEAUIAppFilterCallback@DataModel@SystemSettings@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x180046D30 (-GetIids@-$RuntimeClass@U-$InterfaceList@U-$IVectorView@PEAUIAppFilterCallback@DataModel@SystemS.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVectorView<SystemSettings::DataModel::IAppFilterCallback *>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::IAppFilterCallback *>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetIids(
        __int64 a1,
        _DWORD *a2,
        GUID **a3)
{
  unsigned int v3; // ebx
  GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_a404f352_d91c_551c_ab13_a1311f77a377;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_f66170aa_6c5d_5353_9dc1_684fb325ee02;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
