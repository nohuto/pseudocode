/*
 * XREFs of IncrementPackageStatusVersion @ 0x180073540
 * Callers:
 *     <none>
 * Callees:
 *     RegQueryValueExW @ 0x18003AFF0 (RegQueryValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x18006F9E4 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x1800CC9CC (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 */

__int64 IncrementPackageStatusVersion()
{
  unsigned int v0; // edi
  const unsigned __int16 *v1; // r8
  LSTATUS v2; // eax
  const unsigned __int16 *v3; // r8
  unsigned int v4; // ebx
  const unsigned __int16 *v5; // r8
  struct _EVENT_DATA_DESCRIPTOR *v6; // r9
  int Data; // [rsp+50h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+28h] BYREF
  DWORD Type; // [rsp+60h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+38h] BYREF

  v0 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange",
         0,
         0x2001Fu,
         &hKey,
         0LL);
  if ( !v0 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    cbData = 4;
    v2 = RegQueryValueExW(hKey, L"PackageVersion", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v4 = v2;
    if ( v2 != 2 )
    {
      if ( v2 )
      {
LABEL_13:
        ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v4, (int)L"Read:PackageVersion", v3);
        RegCloseKey(hKey);
LABEL_7:
        RtlReleaseSRWLockExclusive(&SRWLock);
        return v4;
      }
      if ( Type == 4 )
      {
        ++Data;
        v4 = RegSetValueExW(hKey, L"PackageVersion", 0, 4u, (const BYTE *)&Data, 4u);
        RegCloseKey(hKey);
        if ( v4 )
          ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v4, (int)L"Write:PackageVersion", v5);
        else
          ARI::Internal::EtwLogEvent(&AppModelPackageStatusVersionIncremented, 0, 0LL, v6);
        goto LABEL_7;
      }
    }
    v4 = 15701;
    goto LABEL_13;
  }
  if ( v0 == 2 )
    v0 = 15701;
  ARI::Internal::EtwIncrementPackageStatusVersionError(
    (ARI::Internal *)v0,
    (int)L"Open:Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange",
    v1);
  return v0;
}
