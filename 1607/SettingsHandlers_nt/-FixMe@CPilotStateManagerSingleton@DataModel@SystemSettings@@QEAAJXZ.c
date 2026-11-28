/*
 * XREFs of ?FixMe@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801E0CA0
 * Callers:
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801E33B0 (-TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z.c)
 *     ?_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ @ 0x1801E3D5C (-_NotifyOptInChange@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ @ 0x1801E6F94 (-AddNewAccount@CFlightingAccountProviderHandler@DataModel@SystemSettings@@IEAAJXZ.c)
 *     ?Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderCommand@ApplicationSettings@UI@Windows@@@Z @ 0x1801E7A30 (-Invoke@CFlightingAccountProviderHandler@DataModel@SystemSettings@@UEAAJPEAUIWebAccountProviderC.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_52f6dd674dc352443f8ce98b7ad99014_@@@?$CSingletonHelper@UPILOT_INFO@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6dd674dc352443f8ce98b7ad99014_@@@Z @ 0x1801DEFD8 (--$_Notify@V_lambda_52f6dd674dc352443f8ce98b7ad99014_@@@-$CSingletonHelper@UPILOT_INFO@DataModel.c)
 *     ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@@Z @ 0x1801E08AC (-CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4P.c)
 *     ?_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801E38D4 (-_InitializeRingList@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::FixMe(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  HRESULT ClassObject; // eax
  int v3; // ebx
  __int64 v4; // rdx
  LPVOID v5; // rbx
  unsigned __int64 v6; // r9
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  __int128 *v9; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  unsigned int v11; // [rsp+68h] [rbp+28h] BYREF
  unsigned int v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0;
  v13 = 0LL;
  ppv = 0LL;
  v11 = 4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  ClassObject = CoGetClassObject(
                  &CLSID_FlightSettingsAPIBroker,
                  4u,
                  0LL,
                  &GUID_00000001_0000_0000_c000_000000000046,
                  &ppv);
  v3 = ClassObject;
  if ( ClassObject < 0 )
  {
    v4 = 122LL;
LABEL_11:
    v6 = (unsigned int)ClassObject;
    goto LABEL_12;
  }
  v5 = ppv;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  ClassObject = (*(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
                  v5,
                  0LL,
                  &GUID_4d7498f1_5096_45e6_9b1c_56037baf6f1e,
                  &v13);
  v3 = ClassObject;
  if ( ClassObject < 0 )
  {
    v4 = 125LL;
    goto LABEL_11;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v13 + 48LL))(v13, &v12, &v11);
  SystemSettings::DataModel::CPilotStateManagerSingleton::CreatePilotInfo(
    (__int64)this,
    v12,
    v11,
    *((_DWORD *)this + 65));
  if ( v3 >= 0 )
  {
    ClassObject = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 32LL))(
                    v13,
                    0xFFFFFFFFLL,
                    21LL);
    v3 = ClassObject;
    if ( ClassObject >= 0 )
    {
      ClassObject = SystemSettings::DataModel::CPilotStateManagerSingleton::_InitializeRingList(this);
      v3 = ClassObject;
      if ( ClassObject >= 0 )
      {
        v9 = (__int128 *)((char *)this + 248);
        SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::PILOT_INFO>::_Notify<_lambda_52f6dd674dc352443f8ce98b7ad99014_>(
          (__int64)this,
          &v9);
        goto LABEL_14;
      }
      v4 = 140LL;
    }
    else
    {
      v4 = 137LL;
    }
    goto LABEL_11;
  }
  v6 = (unsigned int)v3;
  v4 = 133LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\musflights.cpp",
    (const char *)v6);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v3;
}
