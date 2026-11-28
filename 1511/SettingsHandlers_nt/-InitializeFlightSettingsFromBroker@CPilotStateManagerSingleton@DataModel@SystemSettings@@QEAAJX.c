/*
 * XREFs of ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801B67E4
 * Callers:
 *     ?DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ @ 0x1801B5730 (-DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B69A0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B87E4 (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801B8884 (-_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_7df36a49d8a282eb63a2feb99321f88a_::operator() @ 0x1801B4AD8 (_lambda_7df36a49d8a282eb63a2feb99321f88a_--operator().c)
 *     ?IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ @ 0x1801B738C (-IsAdminAndUACAllTheWayUp@DataModel@SystemSettings@@YA_NXZ.c)
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801B835C (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::InitializeFlightSettingsFromBroker(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  HRESULT v2; // eax
  int v3; // esi
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  SystemSettings::DataModel *v6; // rcx
  int v8; // [rsp+30h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-31h] BYREF
  __int128 v10; // [rsp+40h] [rbp-29h]
  __int128 v11; // [rsp+50h] [rbp-19h]
  char *v12; // [rsp+60h] [rbp-9h]
  _OWORD v13[2]; // [rsp+68h] [rbp-1h] BYREF
  char *v14; // [rsp+88h] [rbp+1Fh]
  char v15; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  char v17; // [rsp+D0h] [rbp+67h] BYREF
  char v18; // [rsp+D8h] [rbp+6Fh] BYREF
  int v19; // [rsp+E0h] [rbp+77h] BYREF
  int v20; // [rsp+E8h] [rbp+7Fh] BYREF

  v8 = 0;
  v19 = 0;
  ppv = 0LL;
  *((_QWORD *)&v10 + 1) = &v8;
  *(_QWORD *)&v11 = &v20;
  *(_QWORD *)&v10 = this;
  *((_QWORD *)&v11 + 1) = &v19;
  v12 = &v17;
  v13[0] = v10;
  v20 = 4;
  v14 = &v17;
  v17 = 0;
  v13[1] = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 4u, &GUID_1d612b8e_0fad_459a_bf35_1d1abc6b67d4, &ppv);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 226LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)v4);
    goto LABEL_9;
  }
  (*(void (__fastcall **)(LPVOID, __int64, int *, char *))(*(_QWORD *)ppv + 40LL))(ppv, 1LL, &v19, &v18);
  v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 48LL))(ppv, 0xFFFFLL, 21LL);
  if ( v3 == -2147483638 && SystemSettings::DataModel::IsAdminAndUACAllTheWayUp(v6) )
  {
    v3 = 0;
    v17 = 1;
  }
  (*(void (__fastcall **)(LPVOID, int *, int *))(*(_QWORD *)ppv + 104LL))(ppv, &v8, &v20);
  SystemSettings::DataModel::CPilotStateManagerSingleton::_InitializeRingList(this);
  if ( v3 < 0 )
  {
    v4 = (unsigned int)v3;
    v5 = 247LL;
    goto LABEL_8;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v15 = 0;
  lambda_7df36a49d8a282eb63a2feb99321f88a_::operator()((__int64 *)v13);
  return (unsigned int)v3;
}
