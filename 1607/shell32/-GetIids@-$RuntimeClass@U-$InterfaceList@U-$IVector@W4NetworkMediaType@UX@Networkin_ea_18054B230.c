/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVector@W4NetworkMediaType@UX@Networking@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@W4NetworkMediaType@UX@Networking@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18054B230
 * Callers:
 *     ?GetIids@?$RuntimeClass@U?$InterfaceList@U?$IVector@W4NetworkMediaType@UX@Networking@Windows@@@Collections@Foundation@Windows@@U?$InterfaceList@U?$IIterable@W4NetworkMediaType@UX@Networking@Windows@@@Collections@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801C23B0 (-GetIids@-$RuntimeClass@U-$InterfaceList@U-$IVector@W4NetworkMediaType@UX@Networking@Windows@@@C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IVector<enum Windows::Networking::UX::NetworkMediaType>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::Collections::IIterable<enum Windows::Networking::UX::NetworkMediaType>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::GetIids(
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
    *v6 = GUID_501a5755_064c_5034_9e9a_1d94e924d5a8;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_cbc84f97_31e2_52f7_bdac_e9c22b4968e4;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
