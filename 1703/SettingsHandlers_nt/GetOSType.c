/*
 * XREFs of GetOSType @ 0x1802386C8
 * Callers:
 *     LoadMUIFileV @ 0x180238B68 (LoadMUIFileV.c)
 *     LoadMUILibraryW @ 0x180238C2C (LoadMUILibraryW.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

__int64 GetOSType()
{
  __int64 result; // rax
  int v1; // edx
  unsigned __int16 v2; // cx
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  unsigned __int16 v4; // [rsp+134h] [rbp-24h]

  result = (unsigned int)dword_180410BE0;
  if ( !dword_180410BE0 )
  {
    memset_0(&VersionInformation, 0, 0x11CuLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( !GetVersionExW(&VersionInformation) )
    {
      VersionInformation.dwOSVersionInfoSize = 276;
      GetVersionExW(&VersionInformation);
    }
    result = 0LL;
    dword_180410BE0 = 0;
    if ( VersionInformation.dwPlatformId != 1 )
    {
      if ( VersionInformation.dwPlatformId != 2 )
        return result;
      if ( VersionInformation.dwMajorVersion == 5 )
      {
        if ( VersionInformation.dwMinorVersion )
        {
          if ( VersionInformation.dwMinorVersion == 1 )
          {
            v1 = 8;
            v2 = 2;
          }
          else
          {
            if ( VersionInformation.dwMinorVersion != 2 )
            {
              result = 20LL;
LABEL_26:
              dword_180410BE0 = result;
              return result;
            }
            v1 = 16;
            v2 = 1;
          }
          if ( v4 >= v2 )
            LODWORD(result) = v1;
          result = (unsigned int)result | 4;
          goto LABEL_26;
        }
        result = 4LL;
        goto LABEL_26;
      }
      if ( VersionInformation.dwMajorVersion > 4 )
      {
        result = 32LL;
        goto LABEL_26;
      }
      result = 2LL;
      dword_180410BE0 = 2;
    }
    if ( VersionInformation.dwMajorVersion == 4
      && (!VersionInformation.dwMinorVersion
       || VersionInformation.dwMinorVersion == 10
       || VersionInformation.dwMinorVersion == 90) )
    {
      result = 1LL;
      dword_180410BE0 = 1;
    }
  }
  return result;
}
