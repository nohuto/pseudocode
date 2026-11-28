/*
 * XREFs of ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800B5FC8
 * Callers:
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800B600C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B606C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x18000D7B0 (GetCurrentPackageFamilyName.c)
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x180012274 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

LONG __fastcall Logging::GetPackageFamilyName(__int64 a1, unsigned __int16 *a2)
{
  LONG result; // eax
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp+8h] BYREF

  packageFamilyNameLength = 65;
  result = GetCurrentPackageFamilyName(&packageFamilyNameLength, a2);
  if ( result )
    return CommonHelper::StringCchCopyW(a2, 0x41u, L"<null>");
  return result;
}
