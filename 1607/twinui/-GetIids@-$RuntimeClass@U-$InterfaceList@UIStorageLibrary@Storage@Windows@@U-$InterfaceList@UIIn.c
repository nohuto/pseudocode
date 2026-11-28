/*
 * XREFs of ?GetIids@?$RuntimeClass@U?$InterfaceList@UIStorageLibrary@Storage@Windows@@U?$InterfaceList@UIInitializeWithItem@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180522460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::IStorageLibrary,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::GetIids(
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
    *v6 = GUID_1edd7103_0e5e_4d6c_b5e8_9318983d6a03;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
