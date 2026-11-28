/*
 * XREFs of ?GetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801550F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180091EC8 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x180154DF8 (-GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::GetValue(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        struct IInspectable **a2)
{
  int CurrentIndex; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = -1;
  CurrentIndex = SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(this, &v7);
  if ( CurrentIndex < 0 )
  {
    v4 = 215LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)CurrentIndex);
    return (unsigned int)CurrentIndex;
  }
  CurrentIndex = SystemSettings::DataModel::PropValueHelper::CreateInt32(v7, a2);
  if ( CurrentIndex < 0 )
  {
    v4 = 216LL;
    goto LABEL_3;
  }
  return 0LL;
}
