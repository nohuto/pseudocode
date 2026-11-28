/*
 * XREFs of ?ConvertSignatureOriginToPackageOrigin@Common@@YA?AW4PackageOrigin@@K@Z @ 0x18003582C
 * Callers:
 *     GetStagedPackageOrigin @ 0x1800357A0 (GetStagedPackageOrigin.c)
 * Callees:
 *     IsDeveloperModeEnabled @ 0x180038490 (IsDeveloperModeEnabled.c)
 *     IsSideloadingEnabled @ 0x18003B780 (IsSideloadingEnabled.c)
 */

__int64 __fastcall Common::ConvertSignatureOriginToPackageOrigin(Common *this)
{
  unsigned int v1; // ebx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v6 = 0;
  v7 = 0;
  if ( (_DWORD)this )
  {
    v2 = (_DWORD)this - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( !v3 )
        return 3;
      v4 = v3 - 1;
      if ( !v4 )
        return 2;
      if ( v4 != 1 )
        return v1;
    }
    else
    {
      IsDeveloperModeEnabled(&v6);
      if ( v6 )
        return 5;
      IsSideloadingEnabled(&v7);
      if ( !v7 )
        return v1;
    }
    return 6;
  }
  IsDeveloperModeEnabled(&v6);
  if ( v6 )
    return 4;
  return v1;
}
