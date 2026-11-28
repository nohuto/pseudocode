/*
 * XREFs of IncrementPackageStatusVersion @ 0x180007100
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z @ 0x180005260 (-EtwLogEvent@Internal@ARI@@YAXAEBU_EVENT_DESCRIPTOR@@KPEAU_EVENT_DATA_DESCRIPTOR@@@Z.c)
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z @ 0x1800D21BC (-EtwIncrementPackageStatusVersionError@Internal@ARI@@YAXJPEBG@Z.c)
 */

__int64 IncrementPackageStatusVersion()
{
  unsigned int v0; // edi
  const unsigned __int16 *v1; // r8
  LSTATUS v2; // eax
  const unsigned __int16 *v3; // r8
  unsigned int v4; // ebx
  int v5; // eax
  const unsigned __int16 *v6; // r8
  struct _EVENT_DATA_DESCRIPTOR *v7; // r9
  int Data; // [rsp+50h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+58h] [rbp+28h] BYREF
  DWORD Type; // [rsp+60h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+38h] BYREF

  v0 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange",
         (__int64)&hKey,
         0LL);
  if ( !v0 )
  {
    RtlAcquireSRWLockExclusive(&SRWLock);
    cbData = 4;
    v2 = RegQueryValueExW(hKey, L"PackageVersion", 0LL, &Type, (LPBYTE)&Data, &cbData);
    v4 = v2;
    if ( v2 != 2 )
    {
      if ( !v2 )
      {
        if ( Type == 4 )
        {
          v5 = Data;
          goto LABEL_6;
        }
        v4 = 15701;
      }
      ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v4, (int)L"Read:PackageVersion", v3);
      RegCloseKey(hKey);
LABEL_8:
      RtlReleaseSRWLockExclusive(&SRWLock);
      return v4;
    }
    v5 = 0;
LABEL_6:
    Data = v5 + 1;
    v4 = RegSetValueExW(hKey, L"PackageVersion", 0, 4u, (const BYTE *)&Data, 4u);
    RegCloseKey(hKey);
    if ( v4 )
      ARI::Internal::EtwIncrementPackageStatusVersionError((ARI::Internal *)v4, (int)L"Write:PackageVersion", v6);
    else
      ARI::Internal::EtwLogEvent(&AppModelPackageStatusVersionIncremented, 0, 0LL, v7);
    goto LABEL_8;
  }
  if ( v0 == 2 )
    v0 = 15701;
  ARI::Internal::EtwIncrementPackageStatusVersionError(
    (ARI::Internal *)v0,
    (int)L"Open:Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange",
    v1);
  return v0;
}
