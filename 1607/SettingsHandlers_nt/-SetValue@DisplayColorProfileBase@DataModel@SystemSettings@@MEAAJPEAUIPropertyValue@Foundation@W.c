/*
 * XREFs of ?SetValue@DisplayColorProfileBase@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800D1ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800CDEA0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     _lambda_bc7fdeccadd18968c4f0564e9755a9be_::operator() @ 0x1800CECA0 (_lambda_bc7fdeccadd18968c4f0564e9755a9be_--operator().c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1800D1A28 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings@@@wil@@SA_NXZ @ 0x1800D28F0 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_DisplaySettingsColorProfileSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::DisplayColorProfileBase::SetValue(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v2; // eax
  struct wil::ThreadErrorContext *v3; // r8
  const char *v4; // r9
  unsigned int v5; // ebx
  __int64 result; // rax
  int v7[2]; // [rsp+28h] [rbp-50h] BYREF
  int v8; // [rsp+34h] [rbp-44h]
  RTL_SRWLOCK *v9[2]; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-30h] BYREF
  __int16 v11; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  struct Windows::Foundation::IPropertyValue *v13; // [rsp+88h] [rbp+10h] BYREF

  v13 = a2;
  try
  {
    v9[0] = this;
    v9[1] = (RTL_SRWLOCK *)&v13;
    v10[0] = retaddr;
    v10[1] = "shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp";
    v10[2] = 0LL;
    v11 = 594;
    wil::Feature<__WilFeatureTraits_Feature_DisplaySettingsColorProfileSettings>::__private_IsEnabledPreCheck(this);
    wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
    v2 = lambda_bc7fdeccadd18968c4f0564e9755a9be_::operator()(v9);
    v5 = v2;
    if ( v2 < 0 )
      wil::details::ReportFeatureError((wil::details *)(unsigned int)v2, (__int64)v7, v3, (__int64)v10);
    if ( *(_QWORD *)v7 )
      *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
    result = v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x277,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\colorsettings.cpp",
                           v4);
  }
  return result;
}
