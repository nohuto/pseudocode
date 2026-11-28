/*
 * XREFs of ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801819D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801A0EAC (-get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801A1944 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::get_IsApplicable(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        bool *a2)
{
  int IsEnabled; // eax
  bool *v4; // rdx
  bool v5; // bl
  unsigned int v6; // esi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+40h] [rbp+18h] BYREF

  IsEnabled = SystemSettings::Personalization::CBackgroundSingleton::get_IsEnabled(this, (unsigned __int8 *)a2);
  v5 = 0;
  v6 = IsEnabled;
  if ( IsEnabled < 0 )
  {
    v7 = 224LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)IsEnabled);
    return v6;
  }
  v10 = 0;
  IsEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v10, v4);
  v6 = IsEnabled;
  if ( IsEnabled < 0 )
  {
    v7 = 226LL;
    goto LABEL_3;
  }
  if ( a2 )
    v5 = v10 != 0;
  *a2 = v5;
  return 0LL;
}
