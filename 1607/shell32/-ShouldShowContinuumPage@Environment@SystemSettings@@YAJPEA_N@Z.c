/*
 * XREFs of ?ShouldShowContinuumPage@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180026B80
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x18003C3A4 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Environment::ShouldShowContinuumPage(
        SystemSettings::Environment *this,
        bool *a2,
        __int64 a3,
        __int64 a4)
{
  HRESULT v5; // eax
  unsigned int v6; // ebx
  LPVOID v7; // rcx
  __int64 v9; // rdx
  LPVOID v10; // rcx
  int ppv; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v13; // [rsp+50h] [rbp+8h] BYREF
  LPVOID v14; // [rsp+58h] [rbp+10h] BYREF

  *(_BYTE *)this = 0;
  LOBYTE(a4) = 3;
  LOBYTE(a3) = 1;
  wil::details::ReportUsageToService(
    6171364LL,
    &`wil::Feature<__WilFeatureTraits_Feature_PCAccessSetting>::GetFeaturePropertyCache'::`2'::data,
    a3,
    a4);
  v13 = 0;
  v14 = 0LL;
  v5 = CoCreateInstance(
         &CLSID_MiracastReceiverAppInformation,
         0LL,
         1u,
         &GUID_3cc6ba72_4426_4dc1_931c_14ce25f2e072,
         &v14);
  v6 = v5;
  if ( v5 < 0 )
  {
    v9 = 1092LL;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v14 + 24LL))(v14, &v13);
    v6 = v5;
    if ( v5 >= 0 )
    {
      if ( v13 )
        *(_BYTE *)this = 1;
      v7 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
      }
      return 0LL;
    }
    v9 = 1093LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"shell\\systemsettingsthreshold\\settingsenvironment\\settingsenvironmentvariables.cpp",
    (const char *)(unsigned int)v5,
    ppv);
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v6;
}
