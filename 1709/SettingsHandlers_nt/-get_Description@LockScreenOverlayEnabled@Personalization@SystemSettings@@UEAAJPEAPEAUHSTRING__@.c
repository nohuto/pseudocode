/*
 * XREFs of ?get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015EE00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x18015E3A4 (-HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_Description(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        HSTRING *a2)
{
  __int64 v3; // rcx
  HSTRING *v4; // r8
  int HasCortanaCapabilities; // eax
  int ResourceStringById; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v10; // [rsp+40h] [rbp+18h] BYREF

  if ( !IsOS(0x1Du) )
  {
    v10 = 0;
    HasCortanaCapabilities = CortanaCapabilities::HasCortanaCapabilities(v3, &v10, (__int64)v4);
    if ( HasCortanaCapabilities >= 0 )
    {
      if ( v10 )
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreen_BackgroundOverlayCortanaEnabledTitle",
                               a2,
                               v4);
        if ( ResourceStringById >= 0 )
          return (unsigned int)ResourceStringById;
        v7 = 82LL;
        goto LABEL_6;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        73LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
        (const char *)(unsigned int)HasCortanaCapabilities);
    }
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreen_BackgroundOverlayTitle",
                         a2,
                         v4);
  if ( ResourceStringById < 0 )
  {
    v7 = 86LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
  return (unsigned int)ResourceStringById;
}
