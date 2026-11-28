/*
 * XREFs of ?DoGenericAsyncWork@CRemoveExclusion@DataModel@SystemSettings@@UEAAXXZ @ 0x180233FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?EncodeExclusionName@CRemoveExclusion@DataModel@SystemSettings@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Z @ 0x1802340CC (-EncodeExclusionName@CRemoveExclusion@DataModel@SystemSettings@@QEAAJAEBV-$NativeString@V-$CoTas.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CRemoveExclusion::DoGenericAsyncWork(
        SystemSettings::DataModel::CRemoveExclusion *this)
{
  const unsigned __int16 *v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD v6[3]; // [rsp+28h] [rbp-38h] BYREF
  HWND v7[4]; // [rsp+40h] [rbp-20h] BYREF
  int v8; // [rsp+70h] [rbp+10h] BYREF
  unsigned int *v9; // [rsp+78h] [rbp+18h] BYREF

  memset(v7, 0, 24);
  memset(v6, 0, sizeof(v6));
  if ( (int)SystemSettings::DataModel::CRemoveExclusion::EncodeExclusionName(this, (char *)this + 256, v6) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (__int64)v7,
      (size_t *)L"Exclusion Remove %d %s",
      *((_DWORD *)this + 63) & 0xF,
      v6[0],
      -2LL);
    SystemSettings::DataModel::ExecuteAdminFlowWait(
      *((SystemSettings::DataModel **)this + 30),
      (const WCHAR *)v7[0],
      v2);
    if ( (int)RoInitialize(1LL) >= 0 )
    {
      v8 = *((_DWORD *)this + 63) & 0xF;
      v9 = (unsigned int *)&v8;
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
        (__int64)&qword_180451D40,
        &v9);
      RoUninitialize(v4, v3, v5);
    }
  }
  *((_QWORD *)this + 30) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v7);
}
