/*
 * XREFs of _lambda_e2b56006b9c871007bd46ec7904e941c_::operator() @ 0x1800CF254
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e2b56006b9c871007bd46ec7904e941c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800D1B70 (-Run@-$CTaskWrapper@V_lambda_e2b56006b9c871007bd46ec7904e941c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800CDD34 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D1CD8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings@@@wil@@SA_NXZ @ 0x1800D28F0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_e2b56006b9c871007bd46ec7904e941c_::operator()(__int64 a1)
{
  __int64 v1; // rdx
  struct wil::details::IFunctorHost *v2; // r8
  __int64 result; // rax
  const char *v4; // r9
  _QWORD v5[2]; // [rsp+28h] [rbp-60h] BYREF
  struct DiagnosticsInfo v6; // [rsp+38h] [rbp-50h] BYREF
  const char *v7; // [rsp+40h] [rbp-48h]
  __int64 v8; // [rsp+48h] [rbp-40h]
  __int16 v9; // [rsp+50h] [rbp-38h]
  _BYTE v10[8]; // [rsp+58h] [rbp-30h] BYREF
  __int64 v11; // [rsp+60h] [rbp-28h]
  unsigned int v12; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v14; // [rsp+90h] [rbp+8h] BYREF

  try
  {
    v14 = *(_QWORD *)(a1 + 8);
    v6 = (struct DiagnosticsInfo)retaddr;
    v7 = "shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp";
    v8 = 0LL;
    v9 = 128;
    wil::Feature<__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings>::__private_IsEnabledPreCheck(a1);
    v5[0] = &wil::details::functor_wrapper_void<_lambda_ccc22b2ea159da18fda8e79e8260e1ba_ &>::`vftable';
    v5[1] = &v14;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v10, v1, &v6);
    result = wil::details::RunFunctor((wil::details *)v5, (struct wil::details::IFunctor *)v10, v2);
    if ( v11 )
    {
      result = v12;
      *(_DWORD *)(v11 + 16) = v12;
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x80,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
             v4);
  }
  return result;
}
