/*
 * XREFs of IsRoamingEnabledByCloud @ 0x18025B838
 * Callers:
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x18025B9FC (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     CoCreateInstance_0 @ 0x18000E8B6 (CoCreateInstance_0.c)
 */

bool IsRoamingEnabledByCloud()
{
  bool v0; // si
  int v2; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance_0(&CLSID_ConnectedAccountServices, 0LL, 1u, &GUID_14e7e4d4_9bf1_4dca_8250_2ccbdcd493a4, &ppv) >= 0
    && (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 80LL))(ppv, &v2) >= 0 )
  {
    v0 = v2 != 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v0;
}
