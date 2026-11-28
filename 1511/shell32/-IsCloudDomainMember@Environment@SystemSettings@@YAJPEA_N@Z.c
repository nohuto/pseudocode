/*
 * XREFs of ?IsCloudDomainMember@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180013580
 * Callers:
 *     ?ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z @ 0x1800134A0 (-ShouldDisplayFamily@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Environment::IsCloudDomainMember(SystemSettings::Environment *this, bool *a2)
{
  int v4; // [rsp+60h] [rbp+8h] BYREF
  LPVOID SecuritySet; // [rsp+68h] [rbp+10h] BYREF

  *(_BYTE *)this = 0;
  SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  if ( CoCreateInstance(&CLSID_AuthUISystemSettings, 0LL, 1u, &GUID_291de1ae_393e_4244_885a_6233a0d7da21, &SecuritySet) >= 0
    && (*(int (__fastcall **)(LPVOID, int *))(*(_QWORD *)SecuritySet + 40LL))(SecuritySet, &v4) >= 0 )
  {
    *(_BYTE *)this = v4 != 0;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&SecuritySet);
  return 0LL;
}
