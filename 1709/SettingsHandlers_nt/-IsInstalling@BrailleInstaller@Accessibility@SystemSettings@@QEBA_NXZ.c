/*
 * XREFs of ?IsInstalling@BrailleInstaller@Accessibility@SystemSettings@@QEBA_NXZ @ 0x18001E8B4
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180062DA0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E8FC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall SystemSettings::Accessibility::BrailleInstaller::IsInstalling(void **this)
{
  char *v1; // rcx
  DWORD v2; // eax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (char *)*this;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v2 = WaitForSingleObject(v1, 0);
    if ( v2 == 258 )
      return 1;
    if ( v2 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x215,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailleinstaller.cpp",
        v3);
      JUMPOUT(0x18001E8F9LL);
    }
  }
  return 0;
}
