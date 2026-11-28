/*
 * XREFs of ?HandleNotification@DisplayColorProfileBase@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D0210
 * Callers:
 *     <none>
 * Callees:
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800CDD34 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x1800D1CD8 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings@@@wil@@SA_NXZ @ 0x1800D28F0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayColorProfileBase::HandleNotification(__int64 a1, int a2)
{
  __int64 v2; // rdx
  struct wil::details::IFunctorHost *v3; // r8
  __int64 result; // rax
  const char *v5; // r9
  _QWORD v6[2]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-60h] BYREF
  struct DiagnosticsInfo v8; // [rsp+48h] [rbp-50h] BYREF
  const char *v9; // [rsp+50h] [rbp-48h]
  __int64 v10; // [rsp+58h] [rbp-40h]
  __int16 v11; // [rsp+60h] [rbp-38h]
  _BYTE v12[8]; // [rsp+68h] [rbp-30h] BYREF
  __int64 v13; // [rsp+70h] [rbp-28h]
  unsigned int v14; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  int v16; // [rsp+A8h] [rbp+10h] BYREF

  v16 = a2;
  try
  {
    v6[0] = &v16;
    v6[1] = a1 - 200;
    v8 = (struct DiagnosticsInfo)retaddr;
    v9 = "shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp";
    v10 = 0LL;
    v11 = 478;
    wil::Feature<__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings>::__private_IsEnabledPreCheck(a1);
    v7[0] = &wil::details::functor_wrapper_void<_lambda_d6bd8f75d795e41ed4ead8193bb61168_ &>::`vftable';
    v7[1] = v6;
    wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v12, v2, &v8);
    result = wil::details::RunFunctor((wil::details *)v7, (struct wil::details::IFunctor *)v12, v3);
    if ( v13 )
    {
      result = v14;
      *(_DWORD *)(v13 + 16) = v14;
    }
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x1F8,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
             v5);
  }
  return result;
}
