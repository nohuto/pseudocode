/*
 * XREFs of ?IsPenRightHanded@CInputDialExperienceManager@@CAJPEAE@Z @ 0x18029E7E4
 * Callers:
 *     ?AnimateIn@CInputDialExperienceManager@@UEAAJXZ @ 0x18029DD40 (-AnimateIn@CInputDialExperienceManager@@UEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x18029E88C (-IsUiLanguageRtl@@YA_NXZ.c)
 */

HRESULT __fastcall CInputDialExperienceManager::IsPenRightHanded(bool *rightHanded)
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
             0x545u,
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
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             0x551u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
             v4);
  }
  return 0;
}
