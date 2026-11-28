/*
 * XREFs of sub_18057BF48 @ 0x18057BF48
 * Callers:
 *     IsBackupAppDataEnabled @ 0x18057C044 (IsBackupAppDataEnabled.c)
 *     IsSettingSyncEnabled @ 0x18057C098 (IsSettingSyncEnabled.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall sub_18057BF48(__int64 a1)
{
  HRESULT v2; // ebx
  LPVOID SecuritySet; // [rsp+48h] [rbp+10h] BYREF

  SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  v2 = CoCreateInstance(&CLSID_BackupSettings, 0LL, 1u, &GUID_cdfe1d93_f8c7_4236_b52c_b3eeec640576, &SecuritySet);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)SecuritySet + 24LL))(SecuritySet, a1);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  return (unsigned int)v2;
}
