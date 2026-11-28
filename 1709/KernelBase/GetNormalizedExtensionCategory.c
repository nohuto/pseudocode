/*
 * XREFs of GetNormalizedExtensionCategory @ 0x180009864
 * Callers:
 *     SetExtensionProperty @ 0x180009070 (SetExtensionProperty.c)
 *     GetExtensionProperty @ 0x180009370 (GetExtensionProperty.c)
 *     EnumerateExtensionNames @ 0x180009500 (EnumerateExtensionNames.c)
 *     GetExtensionApplicationUserModelId @ 0x1800D0B20 (GetExtensionApplicationUserModelId.c)
 *     GetExtensionProperty2 @ 0x1800D1140 (GetExtensionProperty2.c)
 *     IsOnDemandRegistrationSupportedForExtensionCategory @ 0x1800D1330 (IsOnDemandRegistrationSupportedForExtensionCategory.c)
 * Callees:
 *     CompareStringOrdinal @ 0x180044C80 (CompareStringOrdinal.c)
 */

const wchar_t *__fastcall GetNormalizedExtensionCategory(const WCHAR *a1)
{
  bool v2; // zf
  const wchar_t *result; // rax

  v2 = CompareStringOrdinal(a1, -1, L"windows.file", -1, 1) == 2;
  result = L"windows.fileTypeAssociation";
  if ( !v2 )
    return a1;
  return result;
}
