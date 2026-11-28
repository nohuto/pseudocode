/*
 * XREFs of IsDeveloperModeEnabled @ 0x180008280
 * Callers:
 *     ?ConvertSignatureOriginToPackageOrigin@Common@@YA?AW4PackageOrigin@@K@Z @ 0x18001E570 (-ConvertSignatureOriginToPackageOrigin@Common@@YA-AW4PackageOrigin@@K@Z.c)
 * Callees:
 *     KIsDeveloperModeEnabled @ 0x1800082C4 (KIsDeveloperModeEnabled.c)
 */

signed int __fastcall IsDeveloperModeEnabled(_DWORD *a1)
{
  NTSTATUS v2; // eax
  signed int result; // eax
  bool v4; // sf
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return -2147467261;
  v5 = 0;
  v2 = KIsDeveloperModeEnabled(&v5);
  result = RtlNtStatusToDosError(v2);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
    *a1 = v5;
  return result;
}
