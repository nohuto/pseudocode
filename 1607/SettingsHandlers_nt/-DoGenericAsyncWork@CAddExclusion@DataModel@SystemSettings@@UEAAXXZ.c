/*
 * XREFs of ?DoGenericAsyncWork@CAddExclusion@DataModel@SystemSettings@@UEAAXXZ @ 0x180233E60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CAddExclusion::DoGenericAsyncWork(
        SystemSettings::DataModel::CAddExclusion *this)
{
  int v2; // eax
  const unsigned __int16 *v3; // r8
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // [rsp+20h] [rbp-238h] BYREF
  unsigned int *v9; // [rsp+28h] [rbp-230h] BYREF
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v2 = StringCchPrintfW(Buffer, 260LL, L"Exclusion Add %d", *(_DWORD *)(*((_QWORD *)this + 10) + 16LL) & 0xF);
  if ( v2 >= 0 )
  {
    SystemSettings::DataModel::ExecuteAdminFlowWait(
      *((SystemSettings::DataModel **)this + 30),
      (const WCHAR *)Buffer,
      v3);
    if ( (int)RoInitialize(1LL) >= 0 )
    {
      v4 = *(_DWORD *)(*((_QWORD *)this + 10) + 16LL) & 0xF;
      v9 = (unsigned int *)&v8;
      v8 = v4;
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
        (__int64)&qword_180451D40,
        &v9);
      RoUninitialize(v6, v5, v7);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\exclusions.cpp",
      (const char *)(unsigned int)v2);
  }
  *((_QWORD *)this + 30) = 0LL;
}
