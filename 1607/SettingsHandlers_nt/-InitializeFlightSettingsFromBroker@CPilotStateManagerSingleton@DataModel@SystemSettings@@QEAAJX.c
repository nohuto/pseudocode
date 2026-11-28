/*
 * XREFs of ?InitializeFlightSettingsFromBroker@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E1A8C
 * Callers:
 *     ?DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ @ 0x1801E0A10 (-DoGenericAsyncWork@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3D5C (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3DFC (-_NotifyOptOut@CFlightsMusOptOutLink@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_52f6dd674dc352443f8ce98b7ad99014_@@@?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6dd674dc352443f8ce98b7ad99014_@@@Z @ 0x1801DEFD8 (--$_Notify@V_lambda_52f6dd674dc352443f8ce98b7ad99014_@@@-$CSingletonHelper@UPILOT_INFO@DataModel.c)
 *     ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@@Z @ 0x1801E08AC (-CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4P.c)
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E38D4 (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::InitializeFlightSettingsFromBroker(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  HRESULT v2; // eax
  int v3; // ebx
  HRESULT ClassObject; // eax
  unsigned __int64 v5; // r9
  __int64 v6; // rdx
  LPVOID v7; // rbx
  int v8; // eax
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  __int128 *v13; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  char v15; // [rsp+70h] [rbp+20h] BYREF
  int v16; // [rsp+78h] [rbp+28h] BYREF
  unsigned int v17; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+38h] BYREF

  v18 = 0;
  v16 = 0;
  ppv = 0LL;
  v17 = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v2 = CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_68aa1716_aeba_47f0_90dd_31b916c7f607, &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    (*(void (__fastcall **)(LPVOID, __int64, int *, char *))(*(_QWORD *)ppv + 40LL))(ppv, 1LL, &v16, &v15);
    v12 = 0LL;
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    ClassObject = CoGetClassObject(
                    &CLSID_FlightSettingsAPIBroker,
                    4u,
                    0LL,
                    &GUID_00000001_0000_0000_c000_000000000046,
                    &v11);
    v3 = ClassObject;
    if ( ClassObject >= 0 )
    {
      v7 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v8 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
             v7,
             0LL,
             &GUID_4d7498f1_5096_45e6_9b1c_56037baf6f1e,
             &v12);
      v3 = v8;
      if ( v8 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, 0xFFFFFFFFLL, 21LL);
        (*(void (__fastcall **)(LPVOID, unsigned int *, unsigned int *))(*(_QWORD *)ppv + 96LL))(ppv, &v18, &v17);
        SystemSettings::DataModel::CPilotStateManagerSingleton::_InitializeRingList(this);
        if ( v3 >= 0 )
        {
LABEL_10:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
          goto LABEL_11;
        }
        v5 = (unsigned int)v3;
        v6 = 193LL;
      }
      else
      {
        v5 = (unsigned int)v8;
        v6 = 185LL;
      }
    }
    else
    {
      v5 = (unsigned int)ClassObject;
      v6 = 182LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
      (const char *)v5);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
    (const char *)(unsigned int)v2);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo((__int64)this, v18, v17, v16);
  v13 = (__int128 *)((char *)this + 248);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::_Notify<_lambda_52f6dd674dc352443f8ce98b7ad99014_>(
    (__int64)this,
    &v13);
  return (unsigned int)v3;
}
