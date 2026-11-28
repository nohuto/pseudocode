/*
 * XREFs of ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z @ 0x18028578C
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x180284950 (-AnimateIn@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x180285834 (-IsUiLanguageRtl@@YA_NXZ.c)
 */

__int64 __fastcall CInputDialExperienceManager::IsPenRightHanded(bool *rightHanded)
{
  const char *v2; // r9
  const char *v4; // r9
  void *retaddr; // [rsp+38h] [rbp+0h]
  int w32RightHanded; // [rsp+40h] [rbp+8h] BYREF

  *rightHanded = 1;
  w32RightHanded = 1;
  if ( !SystemParametersInfoW(0x1Bu, 0, &w32RightHanded, 0) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x582u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v2);
  *rightHanded = w32RightHanded == 1;
  try
  {
    if ( IsUiLanguageRtl() )
      *rightHanded = !*rightHanded;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x58Eu,
                           "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                           v4);
  }
  return 0LL;
}
