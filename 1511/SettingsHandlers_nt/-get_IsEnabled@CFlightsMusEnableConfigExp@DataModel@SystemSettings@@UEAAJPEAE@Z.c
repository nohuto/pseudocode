/*
 * XREFs of ?get_IsEnabled@CFlightsMusEnableConfigExp@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B8DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusEnableConfigExp::get_IsEnabled(
        SystemSettings::DataModel::CFlightsMusEnableConfigExp *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // si
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v9; // [rsp+58h] [rbp+10h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+20h] BYREF

  ppv = 0LL;
  *a2 = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v3 = 1;
  v4 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_1d612b8e_0fad_459a_bf35_1d1abc6b67d4, &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1285LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_10;
  }
  v10 = 0;
  v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, int *, char *))(*(_QWORD *)ppv + 40LL))(ppv, 2LL, &v10, &v9);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 1290LL;
    goto LABEL_5;
  }
  if ( (unsigned int)(v10 - 3) <= 2 || (unsigned int)(v10 - 10) <= 2 )
    v3 = 0;
  *a2 = v3;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v5;
}
