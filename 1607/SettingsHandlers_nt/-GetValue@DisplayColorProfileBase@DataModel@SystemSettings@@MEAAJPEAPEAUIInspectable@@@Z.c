/*
 * XREFs of ?GetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800D0110
 * Callers:
 *     <none>
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800CDD34 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D1CD8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings@@@wil@@SA_NXZ @ 0x1800D28F0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayColorProfileBase::GetValue(
        SystemSettings::DataModel::DisplayColorProfileBase *this,
        struct IInspectable **a2)
{
  __int64 v2; // rdx
  struct wil::details::IFunctorHost *v3; // r8
  const char *v4; // r9
  __int64 result; // rax
  _QWORD v6[2]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-60h] BYREF
  struct DiagnosticsInfo v8; // [rsp+48h] [rbp-50h] BYREF
  const char *v9; // [rsp+50h] [rbp-48h]
  __int64 v10; // [rsp+58h] [rbp-40h]
  __int16 v11; // [rsp+60h] [rbp-38h]
  _BYTE v12[8]; // [rsp+68h] [rbp-30h] BYREF
  __int64 v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  struct IInspectable **v16; // [rsp+A8h] [rbp+10h] BYREF

  v16 = a2;
  try
  {
    *a2 = 0LL;
    v6[0] = this;
    v6[1] = &v16;
    v8 = (struct DiagnosticsInfo)retaddr;
    v9 = "shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp";
    v10 = 0LL;
    v11 = 510;
    wil::Feature<__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings>::__private_IsEnabledPreCheck(this);
    v7[0] = &wil::details::functor_wrapper_void<_lambda_8175250833366ad8432fe2ed03e5af82_ &>::`vftable';
    v7[1] = v6;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, v2, &v8);
    wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v12, v3);
    if ( v13 )
      *(_DWORD *)(v13 + 16) = v14;
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x209,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
                     v4);
    return (unsigned int)v16;
  }
  return result;
}
