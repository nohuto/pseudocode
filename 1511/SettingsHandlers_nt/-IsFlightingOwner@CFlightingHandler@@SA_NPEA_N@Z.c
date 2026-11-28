/*
 * XREFs of ?IsFlightingOwner@CFlightingHandler@@SA_NPEA_N@Z @ 0x180263D74
 * Callers:
 *     ?GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B5EC0 (-GetProperty@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801B69A0 (-Invoke@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?TakeOwnership@DataModel@SystemSettings@@YAJXZ @ 0x1801B7D08 (-TakeOwnership@DataModel@SystemSettings@@YAJXZ.c)
 *     ?_AnalyzeEditSettingsCapability@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXPEAUPILOT_INFO@23@@Z @ 0x1801B82CC (-_AnalyzeEditSettingsCapability@CPilotStateManagerSingleton@DataModel@SystemSettings@@AEAAXPEAUP.c)
 *     ?get_Description@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B89C0 (-get_Description@CFlightsMusEnablePreviewBuilds@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180034E18 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801AE524 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801AE524.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall CFlightingHandler::IsFlightingOwner(bool *a1)
{
  char v2; // bl
  const WCHAR *v4[3]; // [rsp+28h] [rbp-38h] BYREF
  const WCHAR *v5[4]; // [rsp+40h] [rbp-20h] BYREF

  *a1 = 1;
  v2 = 0;
  memset(v5, 0, 24);
  memset(v4, 0, sizeof(v4));
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v5,
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
              (__int64)L"FlightingOwnerGUID") < 0 )
    goto LABEL_5;
  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v4,
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\WindowsSelfhost\\Applicability",
              (__int64)L"FlightingOwnerGUID") >= 0
    && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
         v5,
         v4) == 2 )
  {
    *a1 = 0;
LABEL_5:
    v2 = 1;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
  return v2;
}
