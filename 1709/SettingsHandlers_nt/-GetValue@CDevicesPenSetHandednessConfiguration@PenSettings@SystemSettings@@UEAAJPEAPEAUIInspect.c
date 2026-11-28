/*
 * XREFs of ?GetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180190730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18006D518 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x180190D78 (-IsUiLanguageRtl@@YA_NXZ.c)
 */

__int64 __fastcall SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration::GetValue(
        SystemSettings::PenSettings::CDevicesPenSetHandednessConfiguration *this,
        struct IInspectable **a2)
{
  BOOL v3; // ebx
  struct IInspectable **v4; // r8
  const char *v5; // r9
  signed int LastError; // eax
  unsigned int v7; // ebx
  wchar_t *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  BOOL v11; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v11 = 1;
  v3 = SystemParametersInfoW(0x1Bu, 0, &v11, 0);
  try
  {
    if ( IsUiLanguageRtl() )
      v11 = !v11;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
                           v5);
  }
  if ( v3 )
    goto LABEL_9;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError > 0 )
    v7 = (unsigned __int16)LastError | 0x80070000;
  if ( (v7 & 0x80000000) == 0 )
  {
LABEL_9:
    v9 = L"SystemSettings_Devices_Pen_RightHanded";
    if ( !v11 )
      v9 = L"SystemSettings_Devices_Pen_LeftHanded";
    return SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v9, a2, v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x3A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\pen.cpp",
      (const char *)v7);
    return v7;
  }
}
