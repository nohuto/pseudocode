/*
 * XREFs of ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180187FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x18019B04C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z @ 0x18028A03C (-IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::get_IsEnabled(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        bool *a2)
{
  int IsEnabled; // eax
  bool v4; // bl
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v8; // [rsp+40h] [rbp+18h] BYREF

  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, &v8);
  v4 = 0;
  v5 = IsEnabled;
  if ( IsEnabled >= 0 )
  {
    if ( v8 )
      v4 = (unsigned __int8)CreativeFramework::Policy::IsPlacementPolicyAllowed(4LL) != 0;
    *a2 = v4;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x66,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenoverlayenabled.cpp",
      (const char *)(unsigned int)IsEnabled);
    return v5;
  }
}
