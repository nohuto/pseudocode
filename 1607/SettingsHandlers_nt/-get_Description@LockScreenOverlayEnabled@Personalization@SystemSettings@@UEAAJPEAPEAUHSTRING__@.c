/*
 * XREFs of ?get_Description@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180193EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z @ 0x180192EE0 (-HasCortanaCapabilities@CortanaCapabilities@@YAJW4CapabilityFlags@1@PEA_N1@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_Description(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        HSTRING *a2)
{
  __int64 v3; // rcx
  HSTRING *v4; // r8
  int HasCortanaCapabilities; // eax
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v11; // [rsp+40h] [rbp+18h] BYREF

  if ( !IsOS(0x1Du) )
  {
    v11 = 0;
    HasCortanaCapabilities = CortanaCapabilities::HasCortanaCapabilities(v3, &v11, (__int64)v4);
    if ( HasCortanaCapabilities >= 0 )
    {
      if ( v11 )
      {
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Personalize_LockScreen_BackgroundOverlayCortanaEnabledTitle",
                               a2,
                               v4);
        v7 = ResourceStringById;
        if ( ResourceStringById >= 0 )
          return v7;
        v8 = 79LL;
        goto LABEL_6;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x46,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
        (const char *)(unsigned int)HasCortanaCapabilities);
    }
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_LockScreen_BackgroundOverlayTitle",
                         a2,
                         v4);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v8 = 83LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
  return v7;
}
