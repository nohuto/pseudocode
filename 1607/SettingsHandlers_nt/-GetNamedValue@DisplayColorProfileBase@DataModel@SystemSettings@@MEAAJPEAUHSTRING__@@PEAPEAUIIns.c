/*
 * XREFs of ?GetNamedValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CFB30
 * Callers:
 *     <none>
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800CDD34 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D1CD8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings@@@wil@@SA_NXZ @ 0x1800D28F0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayColorProfileBase::GetNamedValue(
        SystemSettings::DataModel::DisplayColorProfileBase *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  __int64 v3; // rdx
  struct wil::details::IFunctorHost *v4; // r8
  const char *v5; // r9
  __int64 result; // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-78h] BYREF
  struct DiagnosticsInfo v9; // [rsp+48h] [rbp-60h] BYREF
  const char *v10; // [rsp+50h] [rbp-58h]
  __int64 v11; // [rsp+58h] [rbp-50h]
  __int16 v12; // [rsp+60h] [rbp-48h]
  __int64 v13; // [rsp+68h] [rbp-40h]
  _BYTE v14[8]; // [rsp+70h] [rbp-38h] BYREF
  __int64 v15; // [rsp+78h] [rbp-30h]
  int v16; // [rsp+84h] [rbp-24h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  HSTRING v18; // [rsp+B8h] [rbp+10h] BYREF
  struct IInspectable **v19; // [rsp+C0h] [rbp+18h] BYREF

  v19 = a3;
  v18 = a2;
  v13 = -2LL;
  try
  {
    *a3 = 0LL;
    v8[0] = this;
    v8[1] = &v18;
    v8[2] = &v19;
    v9 = (struct DiagnosticsInfo)retaddr;
    v10 = "shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp";
    v11 = 0LL;
    v12 = 527;
    wil::Feature<__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings>::__private_IsEnabledPreCheck(this);
    v7[0] = &wil::details::functor_wrapper_void<_lambda_dc04a457e35b0f5317f91a955c3a851d_ &>::`vftable';
    v7[1] = v8;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v14, v3, &v9);
    wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v14, v4);
    if ( v15 )
      *(_DWORD *)(v15 + 16) = v16;
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v19) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x22A,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
                     v5);
    return (unsigned int)v19;
  }
  return result;
}
