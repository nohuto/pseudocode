/*
 * XREFs of ?DoGenericAsyncWork@CRemoveExclusion@DataModel@SystemSettings@@UEAAXXZ @ 0x1801FCA20
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1800435CC (-ShellExecuteExWait@DataModel@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 *     ?EncodeExclusionName@CRemoveExclusion@DataModel@SystemSettings@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@@Z @ 0x1801FCB8C (-EncodeExclusionName@CRemoveExclusion@DataModel@SystemSettings@@QEAAJAEBV-$NativeString@V-$CoTas.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CRemoveExclusion::DoGenericAsyncWork(
        SystemSettings::DataModel::CRemoveExclusion *this)
{
  HWND v2; // rbx
  struct _SHELLEXECUTEINFOW *v3; // rdx
  int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD v8[3]; // [rsp+28h] [rbp-59h] BYREF
  _QWORD v9[5]; // [rsp+40h] [rbp-41h] BYREF
  SHELLEXECUTEINFOW v10; // [rsp+68h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  int v12; // [rsp+E8h] [rbp+67h] BYREF
  unsigned int *v13; // [rsp+F0h] [rbp+6Fh] BYREF

  v9[3] = -2LL;
  memset(v9, 0, 24);
  memset(v8, 0, sizeof(v8));
  if ( (int)SystemSettings::DataModel::CRemoveExclusion::EncodeExclusionName(this, (char *)this + 240, v8) >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (__int64)v9,
      L"Exclusion Remove %d %s",
      *((_DWORD *)this + 59) & 0xF,
      v8[0]);
    v2 = (HWND)*((_QWORD *)this + 28);
    v10.cbSize = 112;
    memset_0(&v10.fMask, 0, 0x6CuLL);
    v10.lpVerb = (LPCWSTR)L"runas";
    v10.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
    v10.fMask = 512;
    v10.lpParameters = (LPCWSTR)v9[0];
    v10.hwnd = v2;
    v4 = SystemSettings::DataModel::ShellExecuteExWait(&v10, v3);
    if ( v4 >= 0 )
    {
      if ( (int)RoInitialize(1LL) >= 0 )
      {
        v12 = *((_DWORD *)this + 59) & 0xF;
        v13 = (unsigned int *)&v12;
        SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
          (RTL_SRWLOCK *)&qword_1803A5D10,
          &v13);
        RoUninitialize(v6, v5, v7);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        313LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  *((_QWORD *)this + 28) = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
}
