/*
 * XREFs of sub_18058C1E0 @ 0x18058C1E0
 * Callers:
 *     ?IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z @ 0x18057BFD4 (-IsBackupAllowedByGroupPolicy@@YA_NPEAW4SETTINGSYNCREQUIREMENTSTATUS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool sub_18058C1E0()
{
  bool v0; // si
  int v2; // [rsp+40h] [rbp+8h] BYREF
  LPVOID SecuritySet; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  if ( CoCreateInstance(
         &CLSID_ConnectedAccountServices,
         0LL,
         1u,
         &GUID_14e7e4d4_9bf1_4dca_8250_2ccbdcd493a4,
         &SecuritySet) >= 0
    && (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)SecuritySet + 88LL))(SecuritySet, &v2) >= 0 )
  {
    v0 = v2 != 0;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  return v0;
}
