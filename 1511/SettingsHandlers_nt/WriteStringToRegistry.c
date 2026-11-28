/*
 * XREFs of WriteStringToRegistry @ 0x180261B14
 * Callers:
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUAADEnrollInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x18025EED0 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUAADEnrollInfoTag@@W4EnrollmentEnrollType.c)
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMDMEnrollInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x18025F180 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMDMEnrollInfoTag@@W4EnrollmentEnrollType.c)
 *     ?CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMobileOperatorInfoTag@@W4EnrollmentEnrollType@@@Z @ 0x18025F2F0 (-CreateEnrollment@EEDBManager@@UEAAJPEAVEnrollment@@PEAUMobileOperatorInfoTag@@W4EnrollmentEnrol.c)
 *     ?ReflectEnrollment@EEDBManager@@UEAAJU_GUID@@W4EnrollmentEnrollType@@PEAUMDMEnrollInfoTag@@@Z @ 0x180260FF0 (-ReflectEnrollment@EEDBManager@@UEAAJU_GUID@@W4EnrollmentEnrollType@@PEAUMDMEnrollInfoTag@@@Z.c)
 *     ?SetEnrollmentAadResourceUrl@EEDBManager@@UEAAJU_GUID@@PEAG@Z @ 0x1802612E0 (-SetEnrollmentAadResourceUrl@EEDBManager@@UEAAJU_GUID@@PEAG@Z.c)
 *     ?SetEnrollmentDiscoveryService@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x180261380 (-SetEnrollmentDiscoveryService@EEDBManager@@UEAAJU_GUID@@PEBG@Z.c)
 *     ?SetEnrollmentSID@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x180261470 (-SetEnrollmentSID@EEDBManager@@UEAAJU_GUID@@PEBG@Z.c)
 *     ?SetEnrollmentUPN@EEDBManager@@UEAAJU_GUID@@PEAG@Z @ 0x180261510 (-SetEnrollmentUPN@EEDBManager@@UEAAJU_GUID@@PEAG@Z.c)
 *     ?SetErrorContext@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x1802615B0 (-SetErrorContext@EEDBManager@@UEAAJU_GUID@@PEBG@Z.c)
 *     ?SetProviderID@EEDBManager@@UEAAJU_GUID@@PEBG@Z @ 0x1802617C0 (-SetProviderID@EEDBManager@@UEAAJU_GUID@@PEBG@Z.c)
 * Callees:
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x180215DB4 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

__int64 __fastcall WriteStringToRegistry(HKEY hKey, LPCWSTR lpValueName, unsigned __int16 *a3)
{
  int v6; // ebx
  const BYTE *lpData; // r11
  unsigned __int64 cbData; // rcx
  LSTATUS v9; // eax
  unsigned __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  if ( !a3 )
    return 0LL;
  v6 = StringCbLengthW(a3, (__int64)lpValueName, &v10);
  if ( v6 >= 0 )
  {
    cbData = v10 + 2;
    if ( v10 + 2 < v10 || cbData > 0xFFFFFFFF )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v6 = 0;
      v9 = RegSetValueExW(hKey, lpValueName, 0, 1u, lpData, cbData);
      if ( v9 )
      {
        if ( v9 > 0 )
          return (unsigned __int16)v9 | 0x80070000;
        else
          return (unsigned int)v9;
      }
    }
  }
  return (unsigned int)v6;
}
