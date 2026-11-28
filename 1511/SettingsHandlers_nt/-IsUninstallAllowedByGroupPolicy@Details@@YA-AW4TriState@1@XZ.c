/*
 * XREFs of ?IsUninstallAllowedByGroupPolicy@Details@@YA?AW4TriState@1@XZ @ 0x18011DC24
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18011E7B8 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 Details::IsUninstallAllowedByGroupPolicy()
{
  unsigned int v0; // ebx
  DWORD v2; // [rsp+50h] [rbp+8h] BYREF
  int v3; // [rsp+58h] [rbp+10h] BYREF

  v2 = 4;
  v0 = 0;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\TextInput",
         L"AllowLanguageFeaturesUninstall",
         0x10u,
         0LL,
         &v3,
         &v2) )
  {
    return 2LL;
  }
  LOBYTE(v0) = v3 != 0;
  return v0;
}
