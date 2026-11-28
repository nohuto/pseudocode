/*
 * XREFs of ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180007198
 * Callers:
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180007138 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B73E8 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18002FC18 (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     GetCurrentPackageFamilyName @ 0x180034150 (GetCurrentPackageFamilyName.c)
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
