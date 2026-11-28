/*
 * XREFs of ?IsFlightingOwner@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801E2520
 * Callers:
 *     ?CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4PilotErrorState@@W4FlightingcontrollableState@@@Z @ 0x1801E08AC (-CreatePilotInfo@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXW4PilotInfoRing@@W4P.c)
 *     ?GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E1170 (-GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801E1C80 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?TakeOwnership@DataModel@SystemSettings@@YAJXZ @ 0x1801E335C (-TakeOwnership@DataModel@SystemSettings@@YAJXZ.c)
 *     ?get_Description@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E3E90 (-get_Description@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall SystemSettings::DataModel::CPilotStateManagerSingleton::IsFlightingOwner(
        SystemSettings::DataModel::CPilotStateManagerSingleton *this)
{
  bool v1; // bl
  SystemSettings::DataModel::CPilotStateManagerSingleton *v3; // [rsp+40h] [rbp+8h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+10h] BYREF

  v3 = this;
  LOWORD(v3) = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( CoCreateInstance(&CLSID_FlightSettingsAPIBroker, 0LL, 1u, &GUID_68aa1716_aeba_47f0_90dd_31b916c7f607, &ppv) >= 0 )
    (*(void (__fastcall **)(LPVOID, SystemSettings::DataModel::CPilotStateManagerSingleton **))(*(_QWORD *)ppv + 120LL))(
      ppv,
      &v3);
  v1 = (_WORD)v3 == 0xFFFF;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v1;
}
