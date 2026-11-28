/*
 * XREFs of ?get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801AB940
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180170F7C (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801AA28C (-_IsChangingLockImageRestrictedByPolicies@CLockScreenBackgroundPicker@DataModel@SystemSettings@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::get_IsEnabled(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        unsigned __int8 *a2)
{
  bool v3; // al
  SystemSettings::Personalization::ColorSingleton *v4; // rcx
  unsigned __int8 v6; // [rsp+38h] [rbp+10h] BYREF

  v3 = SystemSettings::DataModel::CLockScreenBackgroundPicker::_IsChangingLockImageRestrictedByPolicies(this) == 0;
  *a2 = v3;
  if ( v3 )
  {
    v6 = 0;
    SystemSettings::Personalization::ColorSingleton::get_IsEnabled(v4, &v6);
    *a2 = v6;
  }
  return 0LL;
}
